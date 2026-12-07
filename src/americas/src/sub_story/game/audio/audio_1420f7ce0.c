#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f7ce0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a7370.h"
#include "americas/src/sub_story/game/network/network_140324a60.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_140947c80.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"
#include "americas/src/sub_story/game/script/script_1453d5610.h"

uint64_t sub_1420f7ce0(struct s_1420f7ce0_0 *a1)
{
    float v1, v4, v18;
    struct s_1420f7ce0_34 *v2;
    struct s_1420f7ce0_36 *v3;
    bool v5;
    uint64_t v6, v7, v9, v11, v12, v13, v14, v21, v26, v31, v36, v41, v42, v44;
    uint32_t v8, v19, v24, v29, v34, v39;
    struct s_1420f7ce0_35 *v10;
    struct s_1420f7ce0_32 *v15;
    int32_t v16;
    uint128_t v17;
    struct s_144da31b0_0 *v20, *v25, *v30, *v35, *v40;
    void *v22, *v23, *v27, *v28, *v32, *v33, *v37, *v38, *v43;

    v1 = a1->f0xabc_f32;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 16);
    if (a1->f0xaee_8 == 1) {
        v3 = (struct s_1420f7ce0_36 *)sub_1453d5610(a1);
        if (v3 == NULL) {
            v4 = 0.0f;
            v5 = !(v1 > 0.0f);
        } else {
            if ((v3->f0x1190_64 & 0x180000000) == 0x80000000) {
                v6 = 0xffffffff;
                v7 = 0xffffffff;
                v4 = 0.0f;
                goto L_b6;
            }
            v4 = 0.0f;
            v5 = !(v1 > 0.0f);
        }
    } else {
        v4 = 0.0f;
        v5 = !(v1 > 0.0f);
    }
    if (v5) {
        v6 = 0xffffffff;
        v7 = 0xffffffff;
    } else {
        v8 = insert128(0x3d4ccccd, (uint32_t)-(int32_t)(0.05f < a1->f0xa74_f32), 0, 32) & 0x3f800000;
        if (a1->f0xaed_8 == 1) {
            v9 = ((uint64_t)a1->f0xaee_8 << 3) + 116;
            v7 = *(uint64_u *)((void *)v2 + v9);
            v6 = v7 >> 32;
            v4 = as_f32(v8);
        } else {
            v7 = v2->f0xac_64;
            v6 = v7 >> 32;
            v10 = (struct s_1420f7ce0_35 *)sub_1453d5610(a1);
            if (v10 == NULL || (v10->f0x1194_8 & 1) == 0) {
                v4 = as_f32(v8);
            } else {
                v11 = 124;
                v7 = *(uint64_u *)((void *)v2 + v11);
                v6 = v7 >> 32;
                v4 = as_f32(v8);
            }
        }
    }
L_b6:
    v12 = v6 << 32;
    v13 = (uint32_t)v7;
    v14 = sub_1452d5210((void *)a1 + 2280, v13 + v12, a1->f0x8_64);
    v15 = (struct s_1420f7ce0_32 *)a1->f0x8_64;
    if ((v15->f0x200_8 & 0x10) != 0) {
        if (v15->f0xcfd_8 == 1) {
            v16 = (uint32_t)v15->f0xcfe_8 ^ 1;
        } else {
            v16 = 0;
        }
        if (v15->f0x17fd_8 == 1) {
            v16 = v16 + ((uint32_t)v15->f0x17fe_8 ^ 1);
        }
        if (v15->f0x22fd_8 == 1) {
            v16 = v16 + ((uint32_t)v15->f0x22fe_8 ^ 1);
        }
        if (v15->f0x2dfd_8 == 1) {
            v16 = v16 + ((uint32_t)v15->f0x2dfe_8 ^ 1);
        }
        v17 = insert128(__clobbered_xmm2, as_u32((float)v16), 0, 32);
    } else {
        v17 = 0;
    }
    v18 = as_f32((uint32_t)sub_144d9ff70(&g_149e2fb40, v17)) * v4;
    sub_1451e3290(v15, 4, (void *)a1 + 656, ((uint8_t)v14 != 0 ? v13 : 0xffffffff) | v12, a1, 100, 0xffffffff, 100, v18);
    v19 = a1->f0x294_32;
    if (v19 == 0) {
        return v19;
    }
    v20 = (struct s_144da31b0_0 *)a1->f0x298_64;
    v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
    do {
        v22 = (void *)sub_144da31b0(v20);
        if (v22 != NULL) {
            v23 = *(ptr_u *)v22;
            VTCALL(v23, 3)(v22, 0x89a858e5, v23);
        }
        v20 = (void *)v20 + 24;
        v21 = v21 - 24;
    } while (v21 != 0);
    v24 = a1->f0x294_32;
    if (v24 == 0) {
        return v24;
    }
    v25 = (struct s_144da31b0_0 *)a1->f0x298_64;
    v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
    do {
        v27 = (void *)sub_144da31b0(v25);
        if (v27 != NULL) {
            v28 = *(ptr_u *)v27;
            VTCALL(v28, 3)(v27, 0x8f70737e, v28);
        }
        v25 = (void *)v25 + 24;
        v26 = v26 - 24;
    } while (v26 != 0);
    v29 = a1->f0x294_32;
    if (v29 == 0) {
        return v29;
    }
    v30 = (struct s_144da31b0_0 *)a1->f0x298_64;
    v31 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
    do {
        v32 = (void *)sub_144da31b0(v30);
        if (v32 != NULL) {
            v33 = *(ptr_u *)v32;
            VTCALL(v33, 3)(v32, 0xae206225, v33);
        }
        v30 = (void *)v30 + 24;
        v31 = v31 - 24;
    } while (v31 != 0);
    v34 = a1->f0x294_32;
    if (v34 == 0) {
        return v34;
    }
    v35 = (struct s_144da31b0_0 *)a1->f0x298_64;
    v36 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
    do {
        v37 = (void *)sub_144da31b0(v35);
        if (v37 != NULL) {
            v38 = *(ptr_u *)v37;
            VTCALL(v38, 3)(v37, 0x55d4d89c, v38);
        }
        v35 = (void *)v35 + 24;
        v36 = v36 - 24;
    } while (v36 != 0);
    v39 = a1->f0x294_32;
    if (v39 == 0) {
        return v39;
    }
    v40 = (struct s_144da31b0_0 *)a1->f0x298_64;
    v41 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
    for (;;) {
        v42 = sub_144da31b0(v40);
        if (v42 != 0) {
            v43 = *(ptr_u *)v42;
            v42 = VTCALL(v43, 3)(v42, 0x8020353e, v43);
        }
        v40 = (void *)v40 + 24;
        v44 = v41 - 24;
        if (v41 == 24) break;
        v41 = v44;
    }
    return v42;
}
