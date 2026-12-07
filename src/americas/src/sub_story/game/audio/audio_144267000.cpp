#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144267000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1412ffd80.h"
#include "americas/src/sub_story/game/scene/scene_144265dc0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t class_1465bad40::vf17(void *a2)
{
    void *v1, *v2, *v3;
    struct s_144267000_32 *v4;
    struct s_140970080_1 *v5;
    int32_t v6;
    uint32_t v7;
    uint64_t v8;
    struct s_144267000_33 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_78[16];
    uint128_t local_68;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)(a2)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)(a2)) + 48;
    *(uint128_t *)v3 = 0;
    v4 = (struct s_144267000_32 *)sub_144ea4d00();
    v5 = (struct s_140970080_1 *)v4->f0xc8_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4->f0xb8_32;
    if (v6 > -1) {
        v7 = v6;
    } else {
        v7 = v4->f0xa8_32;
    }
    if ((int32_t)v7 <= -1) {
        v7 = v4->f0x88_32;
    }
    if ((int32_t)v7 < 0) {
        return 0;
    }
    v8 = sub_144db62b0(v5);
    v9 = (struct s_144267000_33 *)sub_145305070(v5, v7);
    if (v8 == 0 || v9 == NULL) {
        return 0;
    }
    if ((v9->f0x32_8 & 0x10) == 0) {
        sub_14096fdb0(v5, &local_68, local_78, v7);
        v10 = *(uint128_t *)local_78;
        v11 = *(uint32_u *)&local_78[12];
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_fadd32x4(v10, v10);
        v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v12));
        v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v14, v13));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v2 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v3 = local_68;
        return 1;
    }
    return 0;
}
