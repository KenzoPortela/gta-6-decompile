#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454dfdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1454dfdd0(struct s_1454dfdd0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v11, v17, v20, v23, v28, v29, v31, v33, v34, v35, v36, v37, v52, v53, v56, v61, v62,
        v66, v68, v69, v70, v71, v72;
    struct s_144fa0de0_2 *v2;
    struct s_1454dfdd0_35 *v3;
    uint32_t v4, v5, v7, v21, v27, v32, v38, v40, v41, v43, v54, v64, v67, v73, v74;
    void *v6, *v8, *v9, *v10, *v42, *v44, *v45;
    uint128_t v12, v13, v14, v30, v51, v60;
    float v15, v16;
    uint8_t v18, v19, v26, v47, v49, v50, v59, v63, v65;
    bool v22, v55;
    v256_t v24, v58;
    uint16_t v25, v57;
    struct s_1454dfdd0_36 *v39;
    struct s_144fa0c80_0 *v46;
    struct s_144fa0de0_2 *v48;
    uint8_t local_4438[48];
    uint8_t local_4408[36];
    uint8_t local_43d8[82];
    uint8_t local_4378[16];
    uint128_t local_4368;
    uint128_t local_4358;
    uint8_t local_4348[64];
    uint128_t local_4308;
    uint8_t local_42f8[16];
    uint8_t local_42e8[16904];
    uint8_t local_d8[36];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)local_4408 = 0;
    }
    v1 = sub_14050e120(local_4408, &g_148765ae8);
    v2 = (struct s_144fa0de0_2 *)a1->f0x8_64;
    v3 = *(ptr_u *)&g_148766388;
    *(ptr_u *)&local_4438[40] = v2;
    if (v3 != NULL) {
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            v1 = v4;
        } else {
            v5 = 0;
            v1 = v4;
            do {
                v6 = (void *)v3->f0x0_64;
                v7 = v5 & 0x1ffff;
                if (((v6 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b7;
                v8 = v6 + v7 * v3->f0x8_32;
                v9 = v8 + 16;
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) goto continue_b7;
                if (v2 == NULL) {
                    *(v256_u *)&local_43d8[21] = v256(0, 0, 0, 0);
                    *(v256_u *)local_43d8 = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_43d8[80] = 0;
                    *(uint128_t *)&local_43d8[64] = 0;
                    v11 = (uint64_t)local_43d8;
                    v2 = NULL;
                } else {
                    local_4358 = *(uint128_t *)((void *)v2 + 112);
                    sub_144dc3790(&local_4358, local_42f8);
                    local_4368 = *(uint128_t *)(v10 + 112);
                    sub_144dc3790(&local_4368, local_4348);
                    v12 = v_fsub32x4(*(uint128_t *)local_42f8, *(uint128_u *)local_4348);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)) > 200.0f) {
                        *(uint8_t *)(v8 + 187) = 0;
                        *(uint16_u *)(v8 + 185) = 0;
                        goto L_b24;
                    }
                    *(v256_u *)&local_43d8[21] = v256(0, 0, 0, 0);
                    *(v256_u *)local_43d8 = v256(0, 0, 0, 0);
                    *(uint128_t *)&local_43d8[64] = 0;
                    *(uint16_u *)&local_43d8[80] = 0;
                    v11 = (uint64_t)local_43d8;
                }
                sub_140fb7f90(v11, local_4408, v8, v2);
                v17 = *(uint64_u *)v9;
                *(uint64_u *)local_42f8 = 96;
                *(uint64_u *)&local_42e8[16896] = 0;
                v18 = (uint8_t)rbx & 0xf;
                rbx = (rbx & 0xffffffffffffff00) | v18;
                v19 = (uint8_t)rdi & 0xfb;
                rdi = (rdi & 0xffffffffffffff00) | v19;
                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_d8[32] = 0xbf800000;
                v20 = *(uint32_u *)&local_42f8[4];
                for (;;) {
                    if ((uint32_t)v20 == 96) break;
                    v21 = atomic_cas32((uint64_t)&local_42f8[4], (uint32_t)v20, (uint32_t)(v20 + 1));
                    v22 = (uint32_t)v20 == v21;
                    v23 = v22 ? v20 : (uint64_t)v21;
                    if ((uint32_t)v20 == v21) {
                        v24 = *(v256_u *)&local_4348[24];
                        v25 = *(uint16_u *)local_4378;
                        v26 = *(uint8_t *)&local_4378[2];
                        v27 = *(uint32_u *)&local_4408[32];
                        v28 = (uint64_t)local_d8 + (uint64_t)(uint32_t)v23 * 176;
                        *(uint64_u *)(v28 - 0x4210) = v17;
                        *(uint128_u *)(v28 - 0x4208) = 0;
                        *(uint64_u *)(v28 - 0x41f8) = 0;
                        *(uint64_u *)(v28 - 0x41f0) = 0x10001ffff;
                        *(uint32_u *)(v28 - 0x41e8) = 0;
                        *(uint8_t *)(v28 - 0x41e4) = 0;
                        *(uint16_u *)(v28 - 0x41e3) = v25;
                        *(uint8_t *)(v28 - 0x41e1) = v26;
                        *(uint64_u *)(v28 - 0x41e0) = 0x1ffff0001ffff;
                        v29 = *(uint64_u *)&local_4348[56];
                        *(v256_u *)(v28 - 0x41d8) = v24;
                        v30 = *(uint128_t *)&local_4408[16];
                        *(uint64_u *)(v28 - 0x41b8) = v29;
                        *(uint32_u *)(v28 - 0x41b0) = 0;
                        *(uint64_u *)(v28 - 0x41a8) = 0xffffffff00000000;
                        *(uint32_u *)(v28 - 0x4190) = v27;
                        *(uint128_t *)(v28 - 0x41a0) = v30;
                        *(uint64_u *)(v28 - 0x418c) = 0xbf80000000000000;
                        *(uint32_u *)(v28 - 0x4184) = 0;
                        *(uint8_t *)(v28 - 0x4180) = v18;
                        *(uint8_t *)(v28 - 0x417f) = v19;
                        *(uint128_u *)(v28 - 0x4178) = 0;
                        *(uint16_u *)(v28 - 0x4168) = 0;
                        break;
                    }
                    v20 = v23;
                }
                *(uint64_u *)&local_42e8[16896] = 0;
                v31 = sub_140fb7df0(local_43d8, local_42f8, 1);
                *(uint8_t *)(v8 + 184) = 1;
                if ((uint8_t)v31 != 2) {
                    *(uint8_t *)(v8 + 187) = v31;
                    *(uint8_t *)(v8 + 185) = *(uint8_t *)&local_42e8[144] >> 7;
                    *(uint8_t *)(v8 + 186) = (*(uint8_t *)&local_42e8[144] >> 6) & 1;
                }
                v32 = *(uint32_u *)&local_42f8[4];
                if (v32 != 0) {
                    v33 = (uint64_t)v32 * 176;
                    v34 = 0;
                    do {
                        v35 = (uint64_t)local_4438 + v34;
                        *(uint32_u *)(v35 + 492) = 0;
                        v36 = v35 + 496;
                        v37 = *(uint64_u *)v36;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        *(uint32_u *)(v35 + 488) = 0;
                        *(uint64_u *)v36 = 0;
                        v34 = v34 + 176;
                    } while (v33 != v34);
                }
                *(uint32_u *)&local_42f8[4] = 0;
                v2 = *(ptr_u *)&local_4438[40];
            L_b24:
                sub_140fb7e10(v8);
                sub_140fb7e80(v8);
                v1 = v3->f0xc_32;
            continue_b7:
                v38 = v5 + 1;
                v5 = v38;
            } while (v5 < (uint32_t)v1);
        }
    }
    v39 = *(ptr_u *)&g_148766390;
    if (v39 == NULL) {
        return v1;
    }
    if (v39->f0xc_32 == 0) {
        return v1;
    }
    v40 = *(uint32_u *)local_4408;
    v41 = 0;
    do {
        v42 = (void *)v39->f0x0_64;
        v43 = v41 & 0x1ffff;
        if (((v42 == NULL) | ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v43 << 2)) & v39->f0x30_32) != 0)) != 0) {
            v1 = v43;
            goto continue_b30;
        }
        v44 = v42 + v43 * v39->f0x8_32;
        v45 = v44 + 16;
        v46 = *(ptr_u *)v45;
        if (v46 == NULL) {
            v47 = *(uint8_t *)(v44 + 216);
            local_4308 = *(uint128_t *)(v44 + 192);
            v1 = sub_140c48d00(&local_4308, v47);
            if ((uint8_t)v1 == 0) {
                sub_140004b40(&g_1499aaa48);
                VCALL(v44, 0)(v44, 1);
                v1 = sub_144d9dab0(&g_1499aaa48);
            }
        } else {
            v48 = *(ptr_u *)&local_4438[40];
            *(uint128_t *)&local_43d8[32] = 0;
            *(uint64_u *)&local_43d8[45] = 0;
            *(uint128_t *)&local_43d8[64] = 0;
            *(uint16_u *)&local_43d8[80] = 0;
            *(uint128_t *)local_4378 = 0;
            v49 = (uint8_t)(v40 >> 23) & 1;
            v50 = (uint8_t)(v40 >> 27) & 1;
            *(ptr_u *)local_43d8 = v48;
            *(ptr_u *)&local_43d8[8] = v46;
            sub_144fa0c80(v46, local_4378, v48, 0);
            v51 = *(uint128_t *)local_4378;
            *(uint8_t *)&local_4438[35] = *(uint8_t *)&local_4438[35] & 0xf;
            *(uint8_t *)&local_4438[36] = *(uint8_t *)&local_4438[36] & 0xfb;
            *(uint128_t *)&local_43d8[16] = v51;
            *(uint8_t *)&local_43d8[32] = v49;
            *(uint8_t *)&local_43d8[35] = v50;
            *(uint8_t *)&local_43d8[37] = 1;
            *(uint16_u *)&local_43d8[41] = 1;
            v52 = *(uint64_u *)v45;
            *(uint64_u *)local_42f8 = 96;
            *(uint64_u *)&local_42e8[16896] = 0;
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[32] = 0xbf800000;
            v53 = *(uint32_u *)&local_42f8[4];
            for (;;) {
                if ((uint32_t)v53 == 96) break;
                v54 = atomic_cas32((uint64_t)&local_42f8[4], (uint32_t)v53, (uint32_t)(v53 + 1));
                v55 = (uint32_t)v53 == v54;
                v56 = v55 ? v53 : (uint64_t)v54;
                if ((uint32_t)v53 == v54) {
                    v57 = *(uint16_u *)&local_4438[37];
                    v58 = *(v256_u *)&local_4348[24];
                    v59 = *(uint8_t *)&local_4438[39];
                    v60 = *(uint128_t *)&local_4408[16];
                    v61 = (uint64_t)local_42e8 + (uint64_t)(uint32_t)v56 * 176;
                    *(uint64_u *)v61 = v52;
                    *(uint128_u *)(v61 + 8) = 0;
                    *(uint64_u *)(v61 + 24) = 0;
                    *(uint64_u *)(v61 + 32) = 0x10001ffff;
                    *(uint8_t *)(v61 + 44) = 0;
                    *(uint32_u *)(v61 + 40) = 0;
                    *(uint16_u *)(v61 + 45) = v57;
                    v62 = *(uint64_u *)&local_4348[56];
                    *(uint8_t *)(v61 + 47) = v59;
                    *(uint64_u *)(v61 + 48) = 0x1ffff0001ffff;
                    v63 = *(uint8_t *)&local_4438[35];
                    *(v256_u *)(v61 + 56) = v58;
                    *(uint64_u *)(v61 + 88) = v62;
                    *(uint32_u *)(v61 + 96) = 0;
                    *(uint64_u *)(v61 + 104) = 0xffffffff00000000;
                    v64 = *(uint32_u *)&local_4408[32];
                    *(uint128_t *)(v61 + 112) = v60;
                    *(uint32_u *)(v61 + 128) = v64;
                    v65 = *(uint8_t *)&local_4438[36];
                    *(uint64_u *)(v61 + 132) = 0xbf80000000000000;
                    *(uint32_u *)(v61 + 140) = 0;
                    *(uint8_t *)(v61 + 144) = v63;
                    *(uint8_t *)(v61 + 145) = v65;
                    *(uint128_u *)(v61 + 152) = 0;
                    *(uint16_u *)(v61 + 168) = 0;
                    break;
                }
                v53 = v56;
            }
            *(uint64_u *)&local_42e8[16896] = 0;
            v66 = sub_140fb7df0(local_43d8, local_42f8, 1);
            *(uint8_t *)(v44 + 184) = 1;
            if ((uint8_t)v66 != 2) {
                *(uint8_t *)(v44 + 187) = v66;
                *(uint8_t *)(v44 + 185) = *(uint8_t *)&local_42e8[144] >> 7;
                *(uint8_t *)(v44 + 186) = (*(uint8_t *)&local_42e8[144] >> 6) & 1;
            }
            v67 = *(uint32_u *)&local_42f8[4];
            if (v67 != 0) {
                v68 = (uint64_t)v67 * 176;
                v69 = 0;
                do {
                    v70 = (uint64_t)local_4438 + v69;
                    *(uint32_u *)(v70 + 492) = 0;
                    v71 = v70 + 496;
                    v72 = *(uint64_u *)v71;
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    *(uint32_u *)(v70 + 488) = 0;
                    *(uint64_u *)v71 = 0;
                    v69 = v69 + 176;
                } while (v68 != v69);
            }
            v73 = atomic_xchg32((uint64_t)&local_42f8[4], 0);
            v1 = v73;
        }
    continue_b30:
        v74 = v41 + 1;
        v41 = v74;
    } while (v41 < v39->f0xc_32);
    return v1;
}
