#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432214b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/game/audio/audio_143221b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145df3cc0.h"

uint64_t class_1465c0c80::vf2(void *a2)
{
    struct class_1465c0c80 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = sub_143221b80(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                sub_145df3cc0(((struct class_1465c0ac0 *)(self)), a2);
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
            if (v9 != 0) {
                v10 = self->f0x30_64;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = self->f0x30_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b19;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = self->f0x30_64;
            do {
                local_48 = v15;
                for (; v15 <= 4294967295; v15 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_48 != (uint64_t)v15);
        L_b19:
            v3 = v6;
        }
    }
}
