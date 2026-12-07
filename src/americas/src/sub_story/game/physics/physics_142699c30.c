#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142699c30.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"

void sub_142699c30(struct s_142699c30_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_142699c30_32 *v1, *v10;
    struct s_142699c30_33 *v2;
    uint32_t v3;
    void *v4, *v8, *v9;
    uint64_t v5, v6;
    uint8_t v7;
    struct s_142699c30_34 *v11, *v12;
    uint128_t v13, v14, v15, v16, v17;
    uint8_t local_88[64];

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_142699c30_32 *)a1->f0x100_64;
    v2 = (struct s_142699c30_33 *)v1->f0x1a8_64;
    if (v2 != NULL) {
        v3 = a1->f0x1b4_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x1b8_64;
            v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
            v6 = 0;
            v7 = 0;
            do {
                v8 = v4 + v6;
                v9 = v8 + 64;
                if (*(uint16_u *)v9 == 0xffff) goto continue_b16;
                v10 = (struct s_142699c30_32 *)a1->f0x100_64;
                if ((v7 & 1) == 0) {
                    if (v10->f0x1a0_64 == 0) {
                        v11 = (struct s_142699c30_34 *)a1->f0x468_64;
                        if (v11 == NULL) {
                            v11 = (struct s_142699c30_34 *)a1->f0x4a0_64;
                        }
                        v10 = (struct s_142699c30_32 *)v11->f0x100_64;
                    }
                    sub_1440a9230(v10->f0x178_64);
                    v10 = (struct s_142699c30_32 *)a1->f0x100_64;
                }
                if (v10->f0x1a0_64 == 0) {
                    v12 = (struct s_142699c30_34 *)a1->f0x468_64;
                    if (v12 == NULL) {
                        v12 = (struct s_142699c30_34 *)a1->f0x4a0_64;
                    }
                    v10 = (struct s_142699c30_32 *)v12->f0x100_64;
                }
                sub_1440a95d0((void *)v10 + 376, (uint32_t)*(int16_u *)(v8 + 66), local_88);
                sub_144baa890(*(uint16_u *)v9, local_88, a2);
                v7 = 1;
            continue_b16:
                v6 = v6 + 80;
            } while (v5 != v6);
            v1 = (struct s_142699c30_32 *)a1->f0x100_64;
        }
    }
    v13 = *(uint128_t *)((void *)v1 + 128);
    v14 = v2->f0x74_32;
    v15 = v2->f0x78_32;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v2->f0x70_32;
    *(uint128_t *)((void *)a1 + 224) = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 112), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v13))));
    return;
}
