#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f838f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_141f838f0(struct s_141f838f0_0 *a1)
{
    struct s_141f838f0_32 *v1;
    struct s_141f838f0_33 *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v4, *v5;

    if (sub_1419c5f10(a1->f0x50_64) == 0) {
        return;
    }
    v1 = (struct s_141f838f0_32 *)a1->f0x58_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_141f838f0_33 *)sub_14518cf10(v1->f0x9c_32);
    if (v2 != NULL && v2->f0xc0_32 != 0) {
        v3 = *(uint128_t *)((void *)a1 + 272);
        v4 = (void *)a1 + 336;
        v5 = (void *)a1 + 288;
        v6 = v_fsub32x4(*(uint128_t *)v4, v3);
        v7 = v_fsub32x4(*(uint128_t *)v5, v3);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = rsqrtps(v12);
        v15 = rsqrtps(v13);
        v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7), v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v6)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (0.73994595f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            *(uint128_t *)v4 = *(uint128_t *)v5;
        }
    }
    return;
}
