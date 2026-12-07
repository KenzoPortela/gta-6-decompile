#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420b3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_141545de0.h"
#include "americas/src/sub_story/game/network/network_14420ba80.h"

uint64_t class_1465bba50::vf1(void *a2, uint64_t a3)
{
    struct class_1465bba50 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_14420ba80(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    *(uint64_u *)&local_50[8] = a3;
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                sub_141545de0(((struct class_1465bb960 *)(self)));
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            v10 = self->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = self->f0x30_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = self->f0x30_64;
            do {
                *(uint64_u *)local_50 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, local_50) != 0) goto L_b18;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_50 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}
