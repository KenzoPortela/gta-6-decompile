#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445bcb0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6630.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14445bcb0(struct s_14445bcb0_0 *a1, struct s_14445bcb0_1 *a2, void *a3)
{
    uint128_t v1, v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v38, v39;
    bool v2;
    void *v4, *v9;
    v256_t v5, v35;
    uint64_t v34;
    uint8_t v36;
    struct s_1402a6640_2 *v37;
    uint8_t local_2c8[128];
    uint8_t local_248[256];
    uint8_t local_148[72];
    uint8_t local_100[10];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    ((void (*)(FD_ANYARGS))sub_145487a00)((void *)a1 + 1184,   &v1);
    a1->f0x4c0_64 = 0;
    v2 = a2 == NULL;
    if (v2) {
        v3 = v_eq32x4(v1, v1);
    } else {
        v3 = *(uint128_u *)((void *)a2 + 248);
    }
    if ((v_eq64x2(v3 & *(uint128_u *)((void *)a1 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((a1->f0x480_64 & (uint64_t)v3) != 0) {
        return 0;
    }
    if (v2) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(a2->f0x8_64 + 32);
    }
    __chkstk();
    v5 = *(v256_u *)((void *)a1 + 1232);
    *(v256_u *)&local_2c8[96] = *(v256_u *)((void *)a1 + 1264);
    *(v256_u *)&local_2c8[64] = v5;
    __chkstk();
    v6 = *(uint128_t *)&local_2c8[64];
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)(a3 + 16);
    v9 = a3 + 32;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)&local_2c8[80];
    v12 = *(uint128_t *)&local_2c8[96];
    v13 = v_fsub32x4(*(uint128_t *)&local_2c8[112], *(uint128_u *)(a3 + 48));
    *(uint64_u *)local_100 = 0xffffffff00000000;
    *(uint16_u *)&local_100[8] = 0xffff;
    v14 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v8, v6), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v6), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v7, v11), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v8, v11), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v10, v11), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v7, v12), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v8, v12), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v10, v12), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_fmul32x4(v7, v13), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v8, v13), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
    *(uint128_t *)local_2c8 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
    *(uint128_t *)&local_2c8[16] = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    *(uint128_t *)&local_2c8[32] = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    *(uint128_t *)&local_2c8[48] = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
    if (v2) {
        v34 = 0;
    } else {
        v34 = a2->f0x10_32;
    }
    v35 = *(v256_u *)a3;
    *(v256_u *)&local_148[32] = *(v256_u *)v9;
    *(v256_u *)local_148 = v35;
    *(ptr_u *)&local_148[64] = a2;
    sub_14031bc70(local_100, v34);
    v36 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v37 = (struct s_1402a6640_2 *)sub_1451d7080(v36, v4, local_248);
    v38 = *(uint128_t *)((void *)a1 + 1296);
    v39 = *(uint128_t *)((void *)v37 + 48);
    local_d8 = *(uint128_t *)((void *)v37 + 32);
    local_e8 = v38;
    local_c8 = v39;
    if ((uint8_t)sub_14443bf50(&local_e8, local_2c8, &local_d8, &local_c8) == 0) {
        sub_1402a6630(a1, local_2c8, v37, local_148);
    }
    return (uint32_t)a1->f0x4ba_16;
}
