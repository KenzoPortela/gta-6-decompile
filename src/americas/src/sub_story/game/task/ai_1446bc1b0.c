#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/network/network_143394cb0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145c1ae50.h"

struct s_145c1ae50_0 *sub_1446bc1b0(struct s_1446bc1b0_0 *a1)
{
    struct s_145c1ae50_0 *v1;
    struct s_1446bc1b0_33 *v2;
    struct s_1446bc1b0_32 *v3;
    struct s_1413b7360_1 *v4;
    struct s_1413b7360_0 *v5;
    struct s_1446bc1b0_34 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20;
    struct s_1446bc1b0_35 *v14;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_145c1ae50_0 *)sub_14096f9f0(a1->f0x0_64, a1->f0x8_32);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_1446bc1b0_33 *)sub_145c1ae50(v1, 0);
    if (v2 == NULL) {
        return sub_143394cb0(a1->f0x0_64);
    }
    v3 = (struct s_1446bc1b0_32 *)a1->f0x0_64;
    v4 = (struct s_1413b7360_1 *)v2->f0x48_64;
    if (((v4 == NULL) | ((v2->f0x154_8 & 1) == 0)) == 0) {
        v5 = (struct s_1413b7360_0 *)sub_144db7a10(v3->f0x9c_32);
        if (v5 != NULL) {
            sub_1413b7360(v5, v4, 1, 0);
            v3 = (struct s_1446bc1b0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_1446bc1b0_34 *)v2->f0x8_64;
    v7 = v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(0, *(uint128_t *)((void *)v3 + 64), *(uint128_u *)((void *)v3 + 96)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmul32x4(v11, v11), v10);
    v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, v10, u128(0x4120000041200000, 0x4120000041200000), v12);
    v14 = *(ptr_u *)(v2->f0x8_64 + 32);
    v15 = v14->f0x54_32;
    v16 = v14->f0x58_32;
    v17 = *(uint128_t *)((void *)v2 + 128);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v14->f0x50_32;
    v20 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 112), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17))));
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_88 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmul32x4(v7, u128(0x4120000041200000, 0x4120000041200000)), v_fmuladd32x4(v_fmuladd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0x4120000000000000), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    local_98 = v20;
    sub_1451986d0(v2, &local_a0);
    sub_141707f00(v2, local_a0, &local_98, &local_88, &local_78);
    return sub_143394cb0(a1->f0x0_64);
}
