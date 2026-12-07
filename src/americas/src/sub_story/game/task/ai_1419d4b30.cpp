#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d4b30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140eda6b0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/task/ai_1419d4c80.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"

int32_t class_14650da30::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbp;
    struct s_1419d4b30_32 *v1, *v6;
    uint64_t v2, v3;
    void *v4, *v5;
    uint128_t v7, v8, v9, v10;
    struct s_14537e3a0_0 *v11;
    float v12, v14, v16, v17;
    struct s_1419d4b30_33 *v13;
    struct s_1419d4b30_34 *v15;
    uint128_t local_58;

    v1 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v2 = sub_14501bbd0(v1->f0x6e0_32, v1->f0x730_8);
    v3 = (rbp & 0xffffffffffffff00) | 2;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (void *)sub_1419d4c80(v1, a2->f0x8_8);
    if (v4 == NULL) {
        return v3;
    }
    sub_141159b80(((struct s_1400028d0_0 *)(*(uint64_u *)a2->f0x0_64 + 1664)), ((struct s_140005a50_0 *)(&local_58)));
    v5 = (void *)a2->f0x0_64;
    v6 = ((struct s_1406d3150_0 *)(*(ptr_u *)v5));
    v7 = *(uint128_t *)(v6->f0x890_64 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), local_58);
    v10 = v_fmul32x4(v9, v9);
    v11 = (struct s_14537e3a0_0 *)sub_140a22e70(v5, a2->f0x8_8);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (v11 != NULL) {
        v13 = (struct s_1419d4b30_33 *)sub_1406d37f0(v11, ((void *)(sub_144de7c70(v6->f0x6e0_32))));
        if (v13 != NULL) {
            v14 = v13->f0x134_f32;
            v12 = f32_max_x86(v12, v14 * v14);
        }
    }
    v15 = ((struct s_14000b5b0_32 *)(*(ptr_u *)v4));
    if (v15 == NULL) {
        v16 = 1.1f;
    } else {
        v16 = as_f32(v15->f0x4c_32);
    }
    if (this->f0x11_8 == 0) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if (v16 * v16 > v12) {
            return v3;
        }
    }
    v17 = as_f32((uint32_t)sub_140eda6b0(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 2192)))));
    return (v3 & 0xffffffffffffff00) | (uint8_t)((!(v12 > v17 * v17) | this->f0x10_8) + 1);
}
