#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1434a7a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434ac710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_1434a7a40(struct class_146412310 *a1)
{
    uint128_t v1, v6, v7, v8;
    struct s_140066b50_0 *v2;
    uint32_t v3;
    struct s_1434a7a40_32 *v4;
    uint64_t v5;
    struct s_1400b25e0_0 *v9;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[25];

    local_69 = 0;
    ((void (*)(FD_ANYARGS))sub_1434ac710)(a1, &local_69,   &v1);
    if ((a1->f0x1f4_8 & 1) != 0) {
        v2 = (struct s_140066b50_0 *)sub_1434a03a0(a1->f0x10_64);
        if (v2 != NULL) {
            if ((uint8_t)sub_140066b50(v2, 0x85f13c30) != 0) {
                v3 = (uint32_t)sub_1402648b0(v2, 0xf6e740bf);
                *(uint32_u *)local_58 = v3;
                sub_1404b8950(v2, 0xacfdb3af, local_58, 0x8000);
                *(uint32_u *)local_58 = v3;
                sub_1404b8950(v2, 0x7b08b398, local_58, 0x8000);
                a1->f0x508_32 = v3;
                v4 = (struct s_1434a7a40_32 *)a1->f0x10_64;
                if (v4 != NULL) {
                    v5 = sub_144d9f7c0(v4->f0x9c_32);
                    if (v5 != 0) {
                        sub_1409e5b40(v5 + 8144, sub_14349f4f0, a1);
                    }
                }
            }
        }
    }
    sub_14349f660(a1, &local_68, 1, 0);
    if (local_69 == 0) {
        v6 = local_68;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1.1920929e-7f && a1->f0x441_8 == 5 && (a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            a1->f0x4a2_8 = a1->f0x4a2_8 | 4;
            a1->f0x1f6_8 = a1->f0x1f6_8 & 0xbf;
            a1->f0x1f9_8 = a1->f0x1f9_8 & 0x7f;
            a1->f0x1fa_8 = a1->f0x1fa_8 & 0xfd;
            sub_1434a03b0(a1, 0);
            v9 = (struct s_1400b25e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_1434a03a0)(a1->f0x10_64, 0);
            if ((uint8_t)sub_1401ff310(v9, 0x53ec80c8) != 0) {
                sub_1400b25e0(v9, 0x53ec80c8);
            }
        }
    }
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint8_t *)&local_58[24] = 2;
    sub_144e2d0f0(local_58, v1);
    sub_143499d20(a1, local_58);
    return;
}
