#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/camera/camera_1453eebc0.h"

int32_t sub_1408249e0(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_1408249e0_32 *v1;
    struct s_1408249e0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[22];
    uint8_t local_1e8[72];
    uint8_t local_1a0[20];
    uint8_t local_188[64];
    uint8_t local_148[24];
    uint8_t local_108[160];

    sub_144f92480(((struct s_140075a70_38 *)(local_1e8)));
    *(uint64_u *)local_1a0 = 0;
    *(uint64_u *)&local_1a0[12] = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_1e8)), local_1a0, 24);
    *(uint64_u *)local_208 = 0x7e58c0a0;
    *(uint16_u *)&local_208[8] = 7938;
    *(uint64_u *)&local_208[12] = 0x103ca38a;
    *(uint16_u *)&local_208[20] = 7936;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_188))->ctor_6(0, 0, &g_14abbebc8);
    *(ptr_u *)local_188 = (void *)&g_146727740;
    *(uint32_u *)&local_188[48] = 2;
    *(ptr_u *)&local_188[56] = local_208;
    sub_144db8f30(((struct class_14667a880 *)(local_188)), ((struct s_140075a70_38 *)(local_1e8)));
    sub_14521d3d0(((struct s_140034e90_1 *)(local_148)), ((struct s_140075a70_38 *)(local_1e8)), local_108, 160, 1);
    *(uint64_u *)&local_148[16] = *(uint64_u *)&g_1498fb0a0;
    *(uint64_u *)local_218 = 0;
    *(uint64_u *)&local_218[8] = 0x3f80000000000000;
    local_228 = 0;
    sub_14521d490(a2, local_148, __noarg);
    v1 = ((struct s_140006000_32 *)(*(ptr_u *)&local_148[8]));
    sub_1401cfec0(((void *)(*(uint64_u *)local_148)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(&local_228)));
    v2 = ((struct s_140006000_32 *)(*(ptr_u *)&local_148[8]));
    sub_1401cfec0(((void *)(*(uint64_u *)local_148)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x103ca38a, 0, ((uint64_t)(local_218)));
    if ((uint8_t)a4 != 0) {
        if ((uint8_t)sub_1453eebc0(((struct s_140014650_34 *)(a2->f0x48_64))) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140c35620)(a2->f0x48_64,   &v3);
            v4 = (uint32_t)v3;
            local_228 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_228);
        }
    }
    v5 = *(uint128_t *)local_218;
    v6 = *(uint32_u *)&local_218[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = local_228;
    v9 = v_fadd32x4(v5, v5);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 48) = v8;
    sub_144e3f350(((struct s_140034e90_1 *)(local_148)));
    return sub_14521d280(((struct s_140b0ad20_0 *)(local_1e8)));
}
