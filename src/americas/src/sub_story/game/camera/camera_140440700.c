#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140440700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aab20.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_145238410.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"

void sub_140440700(void *a1, struct s_140440700_1 *a2, struct s_140440700_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v12, v18, v24, v41, v42;
    uint32_t v3, v4, v5, v6, v8, v23, v29, v34, v36, v37, v45, v46;
    void *v7, *v43, *v47, *v48;
    struct s_140440700_32 *v9;
    struct s_144e2d5a0_0 *v10;
    uint128_t v11, v20, v27, v28, v31, v33, v39, v44;
    uint8_t v13, v14, v15, v16, v22, v25, v26, v30, v32, v49;
    struct s_140440700_33 *v17;
    float v19, v21;
    bool v35, v38;
    struct s_140440700_34 *v40;
    uint8_t local_1ab;
    uint8_t local_1aa;
    uint8_t local_1a9;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_18c;
    uint8_t local_188[20];
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[20];
    uint8_t local_a8[20];

    *(uint64_u *)((void *)a2 + 448) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 456) = 0x7f8000007f800000;
    a2->f0x1d0_32 = 0x7f7fffff;
    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x40_64;
    v2 = a3->f0x48_64;
    local_1a9 = a4;
    *(uint64_u *)&local_168[40] = v2;
    local_198 = v1;
    if (v1 == 0) {
        local_19c = 0;
        local_1a0 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a3 + 24;
        v6 = (uint32_t)sub_145272f60(v7, 0, 7);
        v4 = (uint32_t)sub_145272f60(v7, 0, 4);
        v5 = (uint32_t)sub_145272f60(v7, 0, 1);
        v3 = (uint32_t)sub_145272f60(v7, 0, 5);
        local_19c = (uint32_t)sub_145272f60(v7, 0, 3);
        local_1a0 = (uint32_t)sub_145272f60(v7, 0, 6);
    }
    *(uint128_t *)local_168 = *(uint128_t *)((void *)a2 + 320);
    v8 = a2->f0x150_32;
    *(uint32_u *)&local_168[16] = v8;
    v9 = *(ptr_u *)a1;
    v10 = (struct s_144e2d5a0_0 *)sub_144edcaf0(sub_144d9f7c0(v9->f0x9c_32));
    local_1a8 = (uint64_t)v9;
    v11 = sub_144e2d5a0(v10, v9, local_188, 2, 0);
    v12 = sub_145272f60((void *)a3 + 24, 1, 2);
    local_18c = v6;
    local_1aa = as_f32((uint32_t)v11) > 0.0f;
    v13 = (uint8_t)v6 ^ 1;
    v14 = v13;
    v15 = v13 & (uint8_t)v12;
    if ((uint8_t)v3 == 0) {
        v16 = 0;
    } else {
        local_1ab = v13;
        v4 = v4;
        v17 = (struct s_140440700_33 *)local_198;
        local_d8 = v17->f0x20_64;
        v18 = sub_1401ecd50(v8, &local_d8);
        if (v17 == NULL) {
            v5 = v5;
            v16 = 0;
            v3 = v3;
            v14 = local_1ab;
        } else {
            v3 = v3;
            v5 = v5;
            v14 = local_1ab;
            if ((uint8_t)v18 == 0) {
                v16 = 0;
            } else {
                v19 = a2->f0x3ac_f32;
                v20 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                v21 = f32_max_x86(as_f32((uint32_t)v20), v19);
                v16 = 0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v20, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v21);
            }
        }
    }
    v22 = local_1aa & v15;
    v23 = v5;
    if (((uint8_t)v12 & (uint8_t)v5) == 1) {
        v24 = sub_144e238f0(*(uint32_u *)(local_1a8 + 156));
    } else {
        v24 = v23;
    }
    local_1aa = v22;
    v25 = local_1a0;
    v26 = local_19c;
    if ((((v16 | (uint8_t)v24 | (uint8_t)v4) ^ 1) | v22) == 0) {
        v27 = *(uint128_t *)((void *)a2 + 384);
        v28 = sub_140440d80(local_1a8);
        local_e8 = v27;
        sub_1403ab280((void *)a2 + 288, local_188, &local_e8, v28);
        v29 = *(uint32_u *)&local_188[16];
        v30 = local_1a9;
        *(uint128_t *)local_168 = *(uint128_t *)local_188;
        *(uint32_u *)&local_168[16] = v29;
        v5 = v23;
        v3 = v3;
        v31 = v29;
    } else {
        v32 = local_1a9;
        v30 = v32;
        if (((uint8_t)local_18c & v32) == 1) {
            v33 = *(uint128_t *)((void *)a2 + 384);
            v34 = a2->f0x190_32;
            if ((uint8_t)sub_1452dd700(*(uint32_u *)(local_1a8 + 156)) == 0) {
                v34 = (uint32_t)sub_140440d80(local_1a8);
            }
            *(uint128_t *)((void *)a2 + 288) = v33;
            a2->f0x130_32 = v34;
            v31 = v8;
        } else {
            v31 = v8;
        }
    }
    v35 = v25 != 0;
    if (v35) {
        v36 = a2->f0x190_32;
        local_f8 = *(uint128_t *)((void *)a2 + 384);
        local_1ab = v14;
        v4 = v4;
        sub_1403ab280((void *)a2 + 288, local_188, &local_f8, v36);
        v14 = local_1ab;
        *(uint128_t *)local_168 = *(uint128_t *)local_188;
        v37 = a2->f0x150_32;
        *(uint32_u *)&local_168[16] = v37;
        v31 = v37;
        v5 = v5;
        v3 = v3;
    }
    v38 = v30 != 0;
    if (v38) {
        a2->f0x493_8 = 0;
    }
    if (local_198 != 0) {
        v39 = *(uint128_t *)local_168;
        local_108 = v39;
        if ((uint8_t)sub_145238410(&local_108, v31) != 0) {
            if ((((uint8_t)v5 | (uint8_t)v4 | (v26 | v30) | v25 | (uint8_t)v3 | local_1aa) & 1) == 0) {
                return;
            }
            if (((uint8_t)v4 | (uint8_t)v3 | (uint8_t)v5) != 1) {
                sub_1401eda10(local_168, local_188, local_198);
            } else {
                *(uint128_t *)local_188 = *(uint128_t *)local_168;
                *(uint32_u *)&local_188[16] = v31;
            }
            v40 = (struct s_140440700_34 *)local_1a8;
            if (v35) {
                *(uint128_t *)local_188 = v39;
            }
            v41 = sub_144e6ea40(v40->f0x9c_32);
            if (v41 == 0) {
                v42 = 0;
            } else {
                v42 = sub_140066b50(sub_144e6e9f0(v41), 0x67d805c4);
            }
            if ((local_1aa | ((uint8_t)v5 | (uint8_t)v42)) != 1) {
                if (((v26 ^ 1) | v14 | v30) == 0) {
                    v43 = (void *)a2 + 352;
                    v44 = a2->f0x170_32;
                    local_118 = *(uint128_t *)v43;
                    if ((uint8_t)sub_145238410(&local_118, v44) == 0) {
                        return;
                    }
                    v45 = *(uint32_u *)&local_188[16];
                    local_128 = *(uint128_t *)local_188;
                    sub_1403ab280(v43, local_a8, &local_128, v45);
                    v46 = *(uint32_u *)&local_a8[16];
                    v47 = (void *)a2 + 288;
                    local_138 = *(uint128_t *)local_a8;
                    sub_1403aaf10(v47, local_c8, &local_138, v46);
                    *(uint128_t *)v47 = *(uint128_t *)local_c8;
                    a2->f0x130_32 = *(uint32_u *)&local_c8[16];
                    a2->f0x492_8 = 1;
                    return;
                }
                if (v26 != 0) {
                    a2->f0x492_8 = 1;
                } else if (v38) {
                    v48 = *(ptr_u *)&local_168[40];
                    if (v48 != NULL) {
                        v49 = *(uint32_u *)v48 != 0;
                    } else {
                        v49 = 0;
                    }
                    a2->f0x492_8 = v49;
                    goto L_b25;
                }
                if (((v25 ^ 1) | v30) == 0) {
                    *(uint128_t *)((void *)a2 + 352) = *(uint128_t *)local_188;
                    return;
                }
            }
        L_b25:
            *(uint128_t *)((void *)a2 + 352) = *(uint128_t *)local_188;
            a2->f0x170_32 = *(uint32_u *)&local_188[16];
            return;
        }
    }
    *(uint64_u *)((void *)a2 + 352) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a2 + 360) = 0x7f8000007f800000;
    a2->f0x170_32 = 0x7f7fffff;
    return;
}
