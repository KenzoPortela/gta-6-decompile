#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145567050.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_1402749c0.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

void sub_145567050(struct s_145567050_0 *a1, struct s_144de9070_0 *a2, uint64_t a3)
{
    uint64_t r13;
    struct s_145567050_32 *v1;
    uint128_t v2, v11, v21, v22, v27, v47;
    struct s_145567050_33 *v3;
    uint64_t v4, v8, v10, v12, v15, v16, v17, v23, v25, v29, v30, v34, v38, v41, v42, v43, v48, v49, v53,
        v54, v58, v59;
    struct s_144ee3e10_0 *v5;
    struct s_145567050_34 *v6;
    uint32_t v7, v13, v14, v24, v37, v39, v40, v52, v57;
    void *v9, *v26, *v28, *v33, *v35, *v36, *v55;
    uint16_t v18, v19, v44, v45, v50;
    struct s_145567050_41 *v20;
    struct s_145567050_51 *v31, *v32;
    struct s_145567050_36 *v46;
    bool v51, v56;
    uint8_t local_182[58];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if ((a1->f0x1ba_8 & 0x10) == 0) {
        return;
    }
    v1 = (struct s_145567050_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_u *)((void *)a1 + 96);
    *(ptr_u *)&local_182[2] = a1;
    v3 = (struct s_145567050_33 *)a1->f0x0_64;
    *(uint64_u *)&local_182[42] = a3;
    v4 = ((fn_t)v3->f0x568_64)(*(uint64_u *)&local_182[2]);
    v5 = *(ptr_u *)&local_182[42];
    v6 = *(ptr_u *)&local_182[2];
    v7 = v1->f0x154_32;
    if (v7 == 0) {
        return;
    }
    v8 = v6->f0x1a8_64;
    v9 = (void *)v1->f0x158_64;
    *(ptr_u *)&local_182[10] = v1;
    *(uint64_u *)&local_182[50] = v8;
    v10 = v1->f0x108_64;
    *(ptr_u *)&local_148[24] = v9 + (uint64_t)v7 * 24;
    v11 = v_fadd32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_182[26] = v10;
    if ((uint8_t)v4 != 0) {
        *(uint32_u *)&local_182[38] = 0;
        do {
            v12 = *(uint64_u *)(*(uint64_u *)&local_182[50] + 32) + (int64_t)*(int16_u *)(v9 + 8) * 112;
            v13 = *(uint32_u *)(v12 + 12);
            if (v13 != 0) {
                v14 = v13;
            } else {
                v14 = *(uint32_u *)(v12 + 8);
            }
            v15 = v14;
            *(uint64_u *)local_148 = 0x3f8000003f800000;
            *(uint64_u *)&local_148[8] = 0x3f8000003f800000;
            v16 = v15 | 0x8255246c00000000;
            v17 = v15 | 0xeb6a847b00000000;
            sub_144ee3e10(v5, v15 | 0x4410c15b00000000, local_148);
            *(uint8_t *)local_182 = 0;
            sub_144ee4200(v5, v16, local_182);
            local_118 = 0;
            sub_144ee3e10(v5, v17, &local_118);
            v18 = *(uint16_u *)(v9 + 12);
            v19 = *(uint16_u *)(v9 + 10);
            *(uint16_u *)&local_182[24] = v18;
            if (v19 >= v18) {
                v5 = *(ptr_u *)&local_182[42];
                v20 = *(ptr_u *)&local_182[2];
            } else {
                v21 = v_fmul32x4(v11, *(uint128_u *)local_148);
                v22 = local_118;
                *(uint8_t *)&local_182[1] = *(uint8_t *)local_182;
                v20 = *(ptr_u *)&local_182[2];
                v23 = ((uint64_t)v19 << 1) + ((uint64_t)v19 << 2);
                v24 = v19;
                v25 = (uint32_t)v19 << 3;
                do {
                    if ((*(uint8_t *)&local_182[1] & 1) == 0) {
                        v26 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v23) * 5) << 4) + *(uint64_u *)(*(uint64_u *)&local_182[50] + 40));
                        sub_1402749c0(*(uint64_u *)(v20->f0x1a8_64 + 32), &local_128, a2, v26);
                        v27 = v_fmul32x4(v21, local_128);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v27)) & 7) == 0) {
                            v28 = *(ptr_u *)(*(uint64_u *)&local_182[26] + 136);
                            if (v28 != NULL) {
                                *(uint64_u *)(v28 + (v25 << 1) + 8) = *(uint64_u *)(v26 + 64);
                            }
                            v29 = *(uint64_u *)(*(uint64_u *)(v1->f0x108_64 + 112) + v25);
                            if (v29 != 0) {
                                v30 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v23) * 5) << 4) + 48);
                                if (v29 != v30) goto L_b30;
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                                v31 = *(ptr_u *)&local_182[10];
                                sub_140274ee0(v31, v24);
                                v29 = *(uint64_u *)(*(uint64_u *)(v31->f0x108_64 + 112) + v25);
                            } else if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 7) {
                                v32 = *(ptr_u *)&local_182[10];
                                sub_140274ee0(v32, v24);
                                v29 = *(uint64_u *)(*(uint64_u *)(v32->f0x108_64 + 112) + v25);
                            }
                            if (v29 == 0) {
                                v1 = *(ptr_u *)&local_182[10];
                                goto continue_b32;
                            }
                            v1 = *(ptr_u *)&local_182[10];
                            v30 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v23) * 5) << 4) + 48);
                        L_b30:
                            if (v29 == v30) goto continue_b32;
                            v33 = *(ptr_u *)(v26 + 48);
                            v34 = *(uint64_u *)&local_182[26] + 112;
                            v35 = *(ptr_u *)(*(uint64_u *)v34 + v25);
                            local_e8 = v11;
                            local_f8 = v27;
                            VCALL(v35, 16)(v35, v33, &local_f8, &local_e8);
                            v36 = *(ptr_u *)(*(uint64_u *)v34 + v25);
                            local_108 = v_fadd32x4(v22, *(uint128_u *)(v33 + 64));
                            *(uint32_u *)&local_182[38] = (VCALL(v36, 4)(v36, &local_108)   & 0xffffffffffffff00) | 1;
                            goto continue_b32;
                        }
                        *(uint8_t *)&local_182[1] = 1;
                    }
                    v1 = *(ptr_u *)&local_182[10];
                    sub_140274f60(v1, 1);
                    *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_182[26] + 136) + (v25 << 1) + 8) = 0;
                continue_b32:
                    v20 = *(ptr_u *)&local_182[2];
                    v37 = v24 + 1;
                    v23 = v23 + 6;
                    v24 = v37;
                    v25 = v25 + 8;
                } while (*(uint16_u *)&local_182[24] != (uint16_t)v24);
                v5 = *(ptr_u *)&local_182[42];
            }
            v9 = v9 + 24;
        } while ((uint64_t)v9 != *(uint64_u *)&local_148[24]);
        if ((*(uint8_t *)&local_182[38] & 1) != 0) {
            sub_1402b3bd0(v20, 0);
        }
    } else {
        do {
            v38 = *(uint64_u *)(*(uint64_u *)&local_182[50] + 32) + (int64_t)*(int16_u *)(v9 + 8) * 112;
            v39 = *(uint32_u *)(v38 + 12);
            if (v39 != 0) {
                v40 = v39;
            } else {
                v40 = *(uint32_u *)(v38 + 8);
            }
            v41 = v40;
            *(uint64_u *)local_148 = 0x3f8000003f800000;
            *(uint64_u *)&local_148[8] = 0x3f8000003f800000;
            v42 = v41 | 0x8255246c00000000;
            v43 = v41 | 0xeb6a847b00000000;
            sub_144ee3e10(v5, v41 | 0x4410c15b00000000, local_148);
            *(uint8_t *)local_182 = 0;
            sub_144ee4200(v5, v42, local_182);
            sub_144ee3e10(v5, v43, &local_118);
            v44 = *(uint16_u *)(v9 + 12);
            v45 = *(uint16_u *)(v9 + 10);
            v46 = *(ptr_u *)&local_182[2];
            if (v44 <= v45) goto continue_b17;
            v47 = v_fmul32x4(v11, *(uint128_u *)local_148);
            r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)local_182;
            v48 = (uint64_t)((uint32_t)v45 << 1) * 3;
            v49 = (uint64_t)((uint32_t)v45 << 4) | 8;
            v50 = v44 - (uint32_t)v45;
            do {
                v51 = ((uint8_t)r13 & 1) != 0;
                if (v51) {
                    v52 = r13;
                    v1 = *(ptr_u *)&local_182[10];
                    sub_140274f60(v1, 1);
                    v53 = 0;
                    v54 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                    r13 = v52;
                    v46 = *(ptr_u *)&local_182[2];
                } else {
                    v55 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x168_64 + v48) * 5) << 4) + *(uint64_u *)(*(uint64_u *)&local_182[50] + 40));
                    sub_1402749c0(*(uint64_u *)(v46->f0x1a8_64 + 32), &local_128, a2, v55);
                    v56 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmul32x4(v47, local_128))) & 7) != 0;
                    v57 = v56 ? 1 : (uint32_t)(uint8_t)r13;
                    if (v56) {
                        v1 = *(ptr_u *)&local_182[10];
                        sub_140274f60(v1, 1);
                        v53 = 0;
                        v54 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                        r13 = v57;
                        v46 = *(ptr_u *)&local_182[2];
                    } else {
                        if (!v51) {
                            v58 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                            v46 = *(ptr_u *)&local_182[2];
                            if (v58 == 0) {
                                v1 = *(ptr_u *)&local_182[10];
                                goto continue_b16;
                            }
                            v59 = *(uint64_u *)(v55 + 64);
                            v1 = *(ptr_u *)&local_182[10];
                            *(uint64_u *)(v58 + v49) = v59;
                            goto continue_b16;
                        }
                        v1 = *(ptr_u *)&local_182[10];
                        sub_140274f60(v1, 1);
                        v53 = 0;
                        v54 = *(uint64_u *)(*(uint64_u *)&local_182[26] + 136);
                        r13 = v57;
                        v46 = *(ptr_u *)&local_182[2];
                    }
                }
                *(uint64_u *)(v54 + v49) = v53;
            continue_b16:
                v48 = v48 + 6;
                v49 = v49 + 16;
                v50 = v50 - 1;
            } while (v50 != 0);
        continue_b17:
            v9 = v9 + 24;
            v5 = *(ptr_u *)&local_182[42];
        } while ((uint64_t)v9 != *(uint64_u *)&local_148[24]);
    }
    return;
}
