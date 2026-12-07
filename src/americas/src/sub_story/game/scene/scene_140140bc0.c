#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145007130.h"
#include "americas/src/sub_story/game/scene/scene_145007150.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140140bc0(struct s_140140bc0_0 *a1, void *a2, struct s_140140bc0_2 *a3, void *a4)
{
    bool v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23;
    void *v6;
    uint64_t v19;
    v256_t v20;
    uint8_t v21;
    struct s_145007140_2 *v22;
    uint8_t local_228[64];
    uint8_t local_1e8[256];
    uint8_t local_e8[72];
    uint8_t local_a0[10];
    uint128_t local_88;
    uint128_t local_78;

    sub_145487a00((void *)a1 + 1184);
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v1 = a3 != NULL;
    if (v1) {
        v2 = *(uint128_u *)((void *)a3 + 248);
    } else {
        v2 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    }
    if ((v_eq64x2(v2 & *(uint128_u *)((void *)a1 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((a1->f0x480_64 & (uint64_t)v2) != 0) {
        return 0;
    }
    if (v1) {
        a2 = *(ptr_u *)(a3->f0x8_64 + 32);
    }
    __chkstk();
    *(v256_u *)&local_228[32] = *(v256_u *)((void *)a1 + 1232);
    __chkstk();
    v3 = *(uint128_t *)&local_228[48];
    v4 = *(uint128_t *)(a4 + 48);
    v5 = *(uint128_t *)a4;
    v6 = a4 + 32;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(a4 + 16);
    v9 = *(uint128_t *)&local_228[32];
    *(uint64_u *)local_a0 = 0xffffffff00000000;
    *(uint16_u *)&local_a0[8] = 0xffff;
    v10 = v_fsub32x4(v3, v4);
    v11 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v13 = v_fsub32x4(v9, v4);
    v14 = v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v15 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
    v17 = (uint32_t)v10;
    v18 = (uint32_t)v13;
    *(uint128_t *)local_228 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
    *(uint128_t *)&local_228[16] = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    if (v1) {
        v19 = a3->f0x10_32;
    } else {
        v19 = 0;
    }
    v20 = *(v256_u *)a4;
    *(v256_u *)&local_e8[32] = *(v256_u *)v6;
    *(v256_u *)local_e8 = v20;
    *(ptr_u *)&local_e8[64] = a3;
    sub_14031bc70(local_a0, v19);
    v21 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v22 = (struct s_145007140_2 *)sub_1451d7080(v21, a2, local_1e8);
    v23 = *(uint128_t *)((void *)v22 + 32);
    local_78 = *(uint128_t *)((void *)v22 + 48);
    local_88 = v23;
    if ((uint8_t)sub_145007150(local_228, &local_88, &local_78) == 0) {
        sub_145007130(a1, local_228, v22, local_e8);
    }
    return (uint32_t)a1->f0x4ba_16;
}
