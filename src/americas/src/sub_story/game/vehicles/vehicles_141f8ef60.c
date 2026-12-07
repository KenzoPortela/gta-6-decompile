#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ef60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b96b0.h"
#include "americas/src/sub_story/game/audio/audio_141f8f280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f8ef60(struct s_141f8ef60_0 *a1, uint32_t a2)
{
    struct s_141f8ef60_32 *v1, *v3, *v5, *v6;
    uint32_t v2, v7, v8, v10, v18, v19, v22, v26, v27;
    uint64_t v4, v12, v13, v20, v23, v24, v28;
    void *v9, *v11, *v14, *v15, *v21;
    uint128_t v16;
    struct s_141f8ef60_33 *v17;
    struct s_141f8ef60_34 *v25;

    v1 = (struct s_141f8ef60_32 *)sub_144d9c140(8, (uint64_t)a2 * 344);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_141f8ef60_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 344 + (uint64_t)v3;
        v5 = v1;
        v6 = v3;
        do {
            if (v5 == NULL) goto continue_b6;
            v5->f0x0_64 = v6->f0x0_64;
            v5->f0x10_64 = (uint64_t)v5 + 24;
            v5->f0x8_64 = 16;
            sub_1406b96b0((void *)v5 + 8, (void *)v6 + 8);
            *(uint128_u *)&v5->f0x118_32 = 0;
            v7 = v6->f0x11c_32;
            v8 = v6->f0x118_32;
            if (((v8 != 0) | (v7 == 0)) != 1) {
                sub_141f8f280((void *)v5 + 280, v7);
                v9 = (void *)v5->f0x120_64;
                v10 = v6->f0x11c_32;
                if (v10 != 0) {
                    v11 = (void *)v6->f0x120_64;
                    v12 = (uint64_t)v10 << 4;
                    v13 = 0;
                    do {
                        v14 = v9 + v13;
                        if (v14 != NULL) {
                            v15 = v11 + v13;
                            *(uint64_u *)v14 = *(uint64_u *)v15;
                            *(uint64_u *)(v14 + 8) = *(uint64_u *)(v15 + 8);
                        }
                        v13 = v13 + 16;
                    } while (v12 != v13);
                }
                v5->f0x118_32 = v6->f0x118_32;
                v6->f0x118_32 = 0;
                v5->f0x11c_32 = v10;
                v6->f0x11c_32 = 0;
                if (v9 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 0);
                }
            } else {
                v5->f0x118_32 = v8;
                v5->f0x11c_32 = v7;
                v6->f0x11c_32 = 0;
            }
            v5->f0x120_64 = 0;
            v6->f0x118_32 = 0;
            *(uint128_u *)&v5->f0x120_64 = *(uint128_u *)&v6->f0x120_64;
            v6->f0x120_64 = 0;
            v5->f0x130_64 = v6->f0x130_64;
            *(uint128_u *)((void *)v6 + 296) = 0;
            v16 = *(uint128_u *)((void *)v6 + 312);
            *(uint128_u *)((void *)v5 + 321) = *(uint128_u *)((void *)v6 + 321);
            *(uint128_u *)((void *)v5 + 312) = v16;
        continue_b6:
            v6 = (void *)v6 + 344;
            v5 = (void *)v5 + 344;
        } while ((uint64_t)v6 != v4);
        do {
            v17 = (struct s_141f8ef60_33 *)v3->f0x130_64;
            if (v17 != NULL) {
                v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v3->f0x11c_32 = 0;
            v20 = v3->f0x120_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v3->f0x118_32 = 0;
            v3->f0x120_64 = 0;
            v21 = (void *)v3->f0x10_64;
            v22 = v3->f0xc_32;
            if (v22 != 0) {
                v23 = (uint64_t)v22 << 4;
                v24 = 0;
                do {
                    v25 = *(ptr_u *)(v21 + v24 + 8);
                    if (v25 == NULL) goto continue_b16;
                    v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
                    if (v26 != 1) goto continue_b16;
                    VCALL(v25, 1)(v25);
                    v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
                    if (v27 == 1) {
                        VCALL(v25, 2)(v25);
                    }
                continue_b16:
                    v24 = v24 + 16;
                } while (v23 != v24);
                v21 = (void *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if ((uint64_t)v3 + 24 != (uint64_t)v21 && v21 != NULL) {
                sub_144d9c130(v21);
            }
            v3->f0x8_32 = 16;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 344;
        } while ((uint64_t)v3 != v4);
    }
    v28 = a1->f0x8_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
