#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414e4000.h"
#include "americas/src/sub_story/game/task/ai_1436fd470.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464d5d70::vf40()
{
    struct s_140a8a3d0_32 *v1;
    struct s_140a8a3d0_33 *v2;
    struct s_140a8a3d0_34 *v3;
    struct s_140a8a3d0_35 *v4;
    struct s_140a8a3d0_36 *v5;
    uint32_t v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return this->f0x114_32;
    }
    v2 = (struct s_140a8a3d0_33 *)sub_140a8a5a0(v1);
    if (v2 == NULL || v2->f0x118_64 == 0) {
        return this->f0x114_32;
    }
    v3 = (struct s_140a8a3d0_34 *)sub_144fa4640(this->f0x58_32);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return this->f0x114_32;
    }
    v4 = (struct s_140a8a3d0_35 *)sub_144da6540(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140a8a3d0_36 *)v4->f0x10a0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x25c0_32;
    if (v6 == -1) {
        return 0;
    }
    v7 = v5->f0x25c4_32;
    if ((uint8_t)this->sub_1436fe180(v3, v1, v6, 0) != 0) {
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_78 = 0x3f800000;
        *(uint32_u *)&local_78[20] = 0x3f800000;
        *(uint32_u *)&local_78[40] = 0x3f800000;
        local_9c = 0xffffffff;
        if ((uint8_t)sub_143859f00(v1, v3, v5, local_78, ((uint64_t)(&local_9c)), 0xffffffff, 0) != 0) {
            v8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            v9 = *(uint32_u *)&local_78[48];
            v10 = *(uint32_u *)&local_78[56];
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = *(uint32_u *)&local_78[52];
            v13 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 64), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8))));
            local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v14 = v_fsub32x4(v13, local_88);
            v15 = sub_1414e4000(v3, v1, v7);
            v16 = v_fmul32x4(v14, v14);
            if (as_f32((uint32_t)v15) * as_f32((uint32_t)v15) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                return this->f0x114_32;
            }
            return 0;
        }
    }
    return 0;
}
