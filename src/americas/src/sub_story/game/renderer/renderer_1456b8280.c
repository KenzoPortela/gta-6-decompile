#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8280.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/audio/audio_1451d70d0.h"
#include "americas/src/sub_story/game/task/ai_145246fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1456b8280(struct s_1456b8280_0 *a1, void *a2, struct s_1456b8280_2 *a3, void *a4)
{
    void *v1, *v9;
    uint128_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    bool v3;
    uint64_t v24;
    v256_t v25;
    uint8_t v26;
    struct s_145246fd0_2 *v27;
    uint8_t local_258[96];
    uint8_t local_1d8[256];
    uint8_t local_d8[72];
    uint8_t local_90[10];

    v1 = (void *)a1 + 1184;
    ((void (*)(FD_ANYARGS))sub_145487a00)(v1,   &v2);
    a1->f0x4c0_64 = 0;
    v3 = a3 == NULL;
    if (v3) {
        v4 = v_eq32x4(v2, v2);
    } else {
        v4 = *(uint128_u *)((void *)a3 + 248);
    }
    if ((v_eq64x2(v4 & *(uint128_u *)((void *)a1 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((a1->f0x480_64 & (uint64_t)v4) != 0) {
        return 0;
    }
    if (!v3) {
        a2 = *(ptr_u *)(a3->f0x8_64 + 32);
    }
    __chkstk();
    v5 = *(uint128_t *)((void *)a1 + 1264);
    *(v256_u *)&local_258[64] = *(v256_u *)((void *)a1 + 1232);
    __chkstk();
    v6 = *(uint128_t *)&local_258[80];
    v7 = *(uint128_t *)(a4 + 48);
    v8 = *(uint128_t *)a4;
    v9 = a4 + 32;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)(a4 + 16);
    v12 = *(uint128_t *)&local_258[64];
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(uint16_u *)&local_90[8] = 0xffff;
    v13 = v_fsub32x4(v6, v7);
    v14 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v16 = v_fsub32x4(v12, v7);
    v17 = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
    v20 = (uint32_t)v13;
    v21 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v22 = (uint32_t)v16;
    v23 = v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18)));
    *(uint128_t *)local_258 = v23;
    *(uint128_t *)&local_258[16] = v21;
    *(uint128_t *)&local_258[32] = v_fsub32x4(v_fmin_x86_32x4(v23, v21), v5);
    *(uint128_t *)&local_258[48] = v_fadd32x4(v_fmax_x86_32x4(v23, v21), v5);
    if (v3) {
        v24 = 0;
    } else {
        v24 = a3->f0x10_32;
    }
    v25 = *(v256_u *)a4;
    *(v256_u *)&local_d8[32] = *(v256_u *)v9;
    *(v256_u *)local_d8 = v25;
    *(ptr_u *)&local_d8[64] = a3;
    sub_14031bc70(local_90, v24);
    v26 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v27 = (struct s_145246fd0_2 *)sub_1451d7080(v26, a2, local_1d8);
    if ((uint8_t)sub_1451d70d0(v1, local_258, v27) == 0) {
        sub_145246fc0(a1, local_258, v27, local_d8);
    }
    return (uint32_t)a1->f0x4ba_16;
}
