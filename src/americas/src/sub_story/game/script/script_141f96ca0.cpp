#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f96ca0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

void class_146208640::vf20(struct s_141f96ca0_1 *a2)
{
    struct s_141f96ca0_32 *v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_78[64];

    if (this->f0x170_64 == 0) {
        return;
    }
    v1 = (struct s_141f96ca0_32 *)sub_144da4a60(((struct s_14002cd70_0 *)(this)));
    if (v1 != NULL) {
        v2 = a2->f0x0_32;
        if (v2 != -1 && v2 < *(int32_u *)(v1->f0x0_64 + 468)) {
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[8] = 0x3f80000000000000;
            *(uint128_t *)&local_78[16] = 0;
            *(uint64_u *)&local_78[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_78[40] = 0x3f8000003f800000;
            sub_144e72ff0(v1, (uint32_t)v2, local_78);
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = a2->f0x7c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_78 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)((void *)a2)) + 144));
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v14, 0, 1, 2, 4);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v14, 0, 1, 2, 6);
    *(uint128_t *)&local_78[48] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    sub_140db8cc0(((struct s_14002cd70_0 *)(this)), local_78);
    sub_1402b3bd0(((struct s_14002cd70_0 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    this->f0x1c_8 = this->f0x1c_8 | 0x20;
    return;
}
