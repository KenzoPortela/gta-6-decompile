#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c3df10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/audio/audio_144c3de50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1467096e0::vf40(struct s_144c3df10_1 *a2, uint32_t a3)
{
    struct s_144e258f0_0 *v1;
    struct s_143c4b2b0_1 *v2;
    uint128_t v3, v5, v8, v9, v10, v11, v12, v13;
    struct s_144c3df10_32 *v4;
    uint8_t v6, v7;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (a3 != 0) {
        return;
    }
    if (!(a2->f0x468_f32 > 0.0f)) {
        return;
    }
    v1 = (struct s_144e258f0_0 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = ((struct s_143c4b2b0_1 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        if (v2 != NULL) {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_b0);
            if ((uint8_t)sub_143c4b2b0(local_88, v2, ((struct class_1463cd830 *)(a2)), local_b0, ((uint64_t)(v1))) != 0) {
                v3 = *(uint128_t *)local_88;
                v4 = (struct s_144c3df10_32 *)this->f0x8_64;
                v5 = *(uint128_t *)&local_88[48];
                v6 = v4->f0x4c_8;
                v7 = v4->f0x4d_8;
                v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = v4->f0x40_32;
                local_98 = v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
                v13 = v4->f0x48_32;
                local_a8 = v5;
                sub_14390d650(((struct s_14390d650_0 *)(sub_144e258f0(v1))), ((uint64_t)(&local_a8)), v13, ((uint64_t)(&local_98)), v6, v7);
            }
        }
    }
    return;
}
