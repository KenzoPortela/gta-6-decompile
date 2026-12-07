#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_145b60480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1cb0.h"

uint64_t class_146681fd0::vf1()
{
    struct class_146681fd0 *self = this;
    uint32_t v1, v2, v5, v8, v10, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v4, *v6, *v9, *v11;
    uint64_t v7, v12, v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = self->f0x3c0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            ((struct class_146681e90 *)((struct class_146681e90 *)self))->vf1();
            ((struct class_146681e90 *)((struct class_146681e90 *)((uint64_t)self + 1032)))->class_146682170__vf1_off1();
            v4 = (void *)self->f0x840_64;
            v5 = self->f0x83c_32;
            if (v5 != 0) {
                v6 = ((char *)(v4)) + 8;
                v7 = (uint64_t)v5 << 4;
                do {
                    sub_144fefc30(v6);
                    v6 = ((char *)(v6)) + 16;
                    v7 = v7 - 16;
                } while (v7 != 0);
                v4 = (void *)self->f0x840_64;
            }
            self->f0x83c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            self->f0x840_64 = 0;
            self->f0x838_32 = 0;
            v8 = self->f0x64_32;
            if (v8 != 0) {
                sub_145bf1cb0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 2104)), v8);
            }
            v9 = (void *)self->f0x850_64;
            v10 = self->f0x84c_32;
            if (v10 != 0) {
                v11 = ((char *)(v9)) + 8;
                v12 = (uint64_t)v10 << 4;
                do {
                    sub_144fefc30(v11);
                    v11 = ((char *)(v11)) + 16;
                    v12 = v12 - 16;
                } while (v12 != 0);
                v9 = (void *)self->f0x850_64;
            }
            self->f0x84c_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            self->f0x850_64 = 0;
            self->f0x848_32 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 960)))));
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&self->f0x3c0_32, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)self->f0x3d0_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = self->f0x3d0_64;
            v18 = v16;
            for (;;) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = self->f0x3d0_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = self->f0x3d0_64;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 976, 1, &local_40) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&self->f0x3d0_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
