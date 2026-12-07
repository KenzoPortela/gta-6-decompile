#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d32d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/renderer/renderer_14175c9b0.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/task/ai_142d32940.h"
#include "americas/src/sub_story/game/audio/audio_142d32f10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_146374db0::vf38(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2, v8;
    struct s_142d32d60_32 *v4;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14;
    void *v15;
    int32_t v16;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[32];

    if (this->f0x28_8 == 1) {
        if ((uint8_t)sub_145268800(a2) == 0) {
            return 0;
        }
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_140de5ee0(v1)));
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (struct s_142d32d60_32 *)sub_144da6540(v1);
    if (v4 == NULL) {
        return v3;
    }
    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_88);
    v5 = local_88;
    v3 = ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        return v3;
    }
    if (v4->f0x2788_64 != 0) {
        v6 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = ((uint64_t)(sub_145073c10()));
        v9 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v12) & v_fmul32x4(v9, rsqrtps(v12)), *(uint128_u *)(v8 + 400)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        return ((uint64_t)&local_88 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= 0.99f);
    }
    v15 = (void *)(v2 + (uint64_t)a5 * 1392);
    v16 = *(uint32_u *)(((char *)(v15)) + 1408);
    if (v16 >= (int32_t)sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x35e48bc5, this->f0x2c_32)) {
        return v3;
    }
    *(ptr_u *)local_78 = &local_90;
    *(ptr_u *)&local_78[8] = (void *)sub_142d32f10;
    local_90 = (uint64_t)v15 + 80;
    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    return 0;
}
