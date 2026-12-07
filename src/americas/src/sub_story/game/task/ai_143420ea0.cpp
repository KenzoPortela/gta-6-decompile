#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143420ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c350.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/task/ai_14186afe0.h"
#include "americas/src/sub_story/game/task/ai_142022810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/task/ai_145255c30.h"

void class_146402480::vf5(struct s_1403f8f90_0 *a2)
{
    uint8_t v1, v4;
    uint32_t v2, v5, v6, v16, v18, v19, v20, v22, v24, v34, v43, v45, v46, v55;
    uint64_t v3, v26, v27, v28, v36, v37, v38, v48, v49, v50;
    v256_t v7, v8, v9;
    struct s_143420ea0_32 *v10;
    float v11, v12, v13, v14;
    struct s_143420ea0_34 *v15;
    struct s_143420ea0_35 *v17;
    void *v21, *v23, *v25, *v35, *v44, *v47, *v56;
    uint128_t v29, v30, v31, v32, v33, v39, v40, v41, v42, v51, v52, v53, v54;
    uint8_t local_a08[48];
    uint8_t local_9d8[16];
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[2320];

    v1 = a2->f0x394_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 2) == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    if (0.0f >= a2->f0x380_f32) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    if (this->f0x5e4_8 == 0) {
        v2 = this->f0x5e0_32;
        if (v2 != 0) {
            v3 = v2;
        } else {
            *(uint64_u *)local_998 = 0;
            *(uint128_t *)&local_998[16] = *(uint128_t *)(((char *)((void *)a2)) + 80);
            *(uint32_u *)&local_998[32] = 0x42700000;
            *(uint128_u *)&local_998[36] = 0;
            *(uint32_u *)&local_998[52] = 0xffffffff;
            *(uint16_u *)&local_998[56] = 0xffc7;
            *(uint128_t *)&local_998[64] = 0;
            *(uint64_u *)&local_998[80] = 0;
            *(uint8_t *)&local_998[88] = 1;
            *(uint32_u *)&local_998[140] = 0;
            *(v256_u *)&local_998[108] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_998[144] = 142;
            *(uint8_t *)&local_998[146] = 0;
            *(uint64_u *)&local_998[92] = 0x4330b6ef;
            *(uint64_u *)&local_998[100] = 0xbf80000000000000;
            sub_140402cc0(a2, ((struct s_140402cc0_1 *)(local_998)), 15.0f);
            *(float_u *)&local_998[92] = a2->f0x380_f32 * 0.015625f;
            v4 = *(uint8_t *)&local_998[56] | 0x40;
            *(uint8_t *)&local_998[56] = v4;
            *(uint8_t *)&local_998[57] = *(uint8_t *)&local_998[57] | 1;
            v5 = a2->f0x388_32;
            local_9a8 = 0;
            *(uint32_u *)&local_998[40] = v5;
            sub_145255c30(a2, &local_9a8);
            if ((a2->f0x340_8 & 0x40) != 0) {
                *(uint64_u *)&local_998[44] = 0;
                *(uint8_t *)&local_998[56] = v4 & 0xc7;
            }
            v3 = sub_14172d6a0(((struct s_14172d6b0_0 *)(local_998)));
            this->f0x5e0_32 = v3;
            if ((uint32_t)v3 == 0) goto L_b30;
        }
        v6 = (uint32_t)sub_140b8fe70((uint32_t)v3, 3);
        if (v6 == 1) {
            v7 = *(v256_t *)&g_14615d280;
            v8 = *(v256_t *)&g_14615d2a0;
            v9 = *(v256_t *)&g_14615d2c0;
            *(v256_u *)&local_998[1088] = v7;
            *(v256_u *)&local_998[1056] = v8;
            *(v256_u *)&local_998[1024] = v9;
            *(v256_u *)&local_998[1184] = v7;
            *(v256_u *)&local_998[1152] = v8;
            *(v256_u *)&local_998[1120] = v9;
            *(v256_u *)&local_998[1280] = v7;
            *(v256_u *)&local_998[1248] = v8;
            *(v256_u *)&local_998[1216] = v9;
            *(v256_u *)&local_998[1376] = v7;
            *(v256_u *)&local_998[1344] = v8;
            *(v256_u *)&local_998[1312] = v9;
            *(v256_u *)&local_998[1472] = v7;
            *(v256_u *)&local_998[1440] = v8;
            *(v256_u *)&local_998[1408] = v9;
            *(v256_u *)&local_998[1568] = v7;
            *(v256_u *)&local_998[1536] = v8;
            *(v256_u *)&local_998[1504] = v9;
            *(v256_u *)&local_998[1664] = v7;
            *(v256_u *)&local_998[1632] = v8;
            *(v256_u *)&local_998[1600] = v9;
            *(v256_u *)&local_998[1760] = v7;
            *(v256_u *)&local_998[1728] = v8;
            *(v256_u *)&local_998[1696] = v9;
            *(uint64_u *)&local_998[2304] = 0;
            *(uint64_u *)&local_998[2311] = 0;
            *(uint8_t *)&local_998[2319] = 1;
            if ((uint32_t)sub_1414f4cb0(this->f0x5e0_32, ((struct s_1414f4cc0_1 *)(local_998))) == 0) {
                v10 = (struct s_143420ea0_32 *)a2->f0x0_64;
                if (v10 == NULL) {
                    v11 = 4.0f;
                    v10 = NULL;
                } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v10->f0x20_64 + 612)) != 0) {
                    v11 = 0.0f;
                } else {
                    v11 = 4.0f;
                }
                v12 = a2->f0xf8_f32;
                v13 = f32_max_x86(0.0f, v12 - v11);
                v14 = v13 * v13;
                *(uint128_t *)local_9d8 = 0;
                if (v10 != NULL) {
                    v15 = (struct s_143420ea0_34 *)sub_145252a20(v10->f0x9c_32);
                    if (v15 != NULL) {
                        v16 = v15->f0x800_32;
                        if (v16 != 0x1ffff) {
                            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
                            v18 = v16 & 0x1ffff;
                            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                            if ((v16 ^ v19) <= 0x1ffff) {
                                v20 = v17->f0x30_32;
                                if ((v19 & v20) == v20) {
                                    v21 = (void *)v17->f0x0_64;
                                    if (v21 != NULL) {
                                        sub_142022810(((struct s_140999fc0_0 *)(((char *)(v21)) + v18 * v17->f0x8_32)), ((struct s_140003fc0_0 *)(local_9d8)));
                                        v22 = *(uint32_u *)&local_998[2304];
                                        if (v22 == 0) {
                                            v23 = *(ptr_u *)&local_9d8[8];
                                        } else {
                                            v24 = *(uint32_u *)&local_9d8[4];
                                            v23 = *(ptr_u *)&local_9d8[8];
                                            v25 = ((char *)((void *)this)) + 48;
                                            *(uint32_u *)&local_a08[44] = this->f0x20_32;
                                            if (!(8.0f > v12)) {
                                                v26 = (uint64_t)v22 << 4;
                                                v27 = 0;
                                                do {
                                                    v28 = (uint64_t)local_a08 + v27 + 112;
                                                    v29 = *(uint128_t *)v28;
                                                    v30 = v_fsub32x4(v29, *(uint128_u *)(((char *)((void *)a2)) + 128));
                                                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= v14)) goto continue_b53;
                                                    v33 = v_fmul32x4((uint128_t)a2->f0xb0_64, v30);
                                                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) goto continue_b53;
                                                    local_9b8 = v29;
                                                    if ((uint8_t)sub_14040c350(&local_9b8, v24, v23, 1) != 0) goto continue_b53;
                                                    v34 = this->f0x24_32;
                                                    if (v34 == *(uint32_u *)&local_a08[44]) break;
                                                    this->f0x24_32 = v34 + 1;
                                                    v35 = ((char *)(v25)) + (uint64_t)v34 * 48;
                                                    *(ptr_u *)v35 = (void *)&g_14640a7b8;
                                                    *(uint64_u *)(((char *)(v35)) + 32) = 0x3f80000000000000;
                                                    *(uint64_u *)(((char *)(v35)) + 40) = 0;
                                                    *(uint128_t *)(((char *)(v35)) + 16) = *(uint128_t *)v28;
                                                continue_b53:
                                                    v27 = v27 + 16;
                                                } while (v26 != v27);
                                            } else {
                                                v36 = (uint64_t)v22 << 4;
                                                v37 = 0;
                                                for (;;) {
                                                    v38 = (uint64_t)local_a08 + v37 + 112;
                                                    v39 = *(uint128_t *)v38;
                                                    v40 = v_fsub32x4(v39, *(uint128_u *)(((char *)((void *)a2)) + 128));
                                                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) >= v14)) goto continue_b44;
                                                    local_9c8 = v39;
                                                    if ((uint8_t)sub_14040c350(&local_9c8, v24, v23, 1) != 0) goto continue_b44;
                                                    v43 = this->f0x24_32;
                                                    if (v43 == *(uint32_u *)&local_a08[44]) break;
                                                    this->f0x24_32 = v43 + 1;
                                                    v44 = ((char *)(v25)) + (uint64_t)v43 * 48;
                                                    *(ptr_u *)v44 = (void *)&g_14640a7b8;
                                                    *(uint64_u *)(((char *)(v44)) + 32) = 0x3f80000000000000;
                                                    *(uint64_u *)(((char *)(v44)) + 40) = 0;
                                                    *(uint128_t *)(((char *)(v44)) + 16) = *(uint128_t *)v38;
                                                continue_b44:
                                                    v37 = v37 + 16;
                                                    if (v36 == v37) break;
                                                }
                                            }
                                        }
                                        *(uint32_u *)&local_9d8[4] = 0;
                                        if (v23 == NULL) goto L_b29;
                                        sub_144d9c130(((uint64_t)(v23)));
                                        goto L_b29;
                                    }
                                }
                            }
                        }
                    }
                }
                v45 = *(uint32_u *)&local_998[2304];
                if (v45 != 0) {
                    v46 = this->f0x20_32;
                    v47 = ((char *)((void *)this)) + 48;
                    v48 = (uint64_t)v45 << 4;
                    v49 = 0;
                    do {
                        v50 = (uint64_t)local_a08 + v49 + 112;
                        v51 = v_fsub32x4(*(uint128_t *)v50, *(uint128_u *)(((char *)((void *)a2)) + 128));
                        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) >= v14) || (!(8.0f > v12) && (v54 = v_fmul32x4((uint128_t)a2->f0xb0_64, v51), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))))) goto continue_1434212cd;
                        v55 = this->f0x24_32;
                        if (v55 == v46) break;
                        this->f0x24_32 = v55 + 1;
                        v56 = ((char *)(v47)) + (uint64_t)v55 * 48;
                        *(ptr_u *)v56 = (void *)&g_14640a7b8;
                        *(uint64_u *)(((char *)(v56)) + 32) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v56)) + 40) = 0;
                        *(uint128_t *)(((char *)(v56)) + 16) = *(uint128_t *)v50;
                    continue_1434212cd:
                        v49 = v49 + 16;
                    } while (v48 != v49);
                }
                *(uint32_u *)&local_9d8[4] = 0;
            }
        L_b29:
            this->f0x5e0_32 = 0;
            this->f0x5e4_8 = 1;
            if (this->f0x24_32 == 0) {
                sub_1403fcd10(((struct class_146402540 *)(this)));
                return;
            }
        } else if (v6 == 2) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
    }
L_b30:
    if (this->f0x5e4_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14186b030(this, a2) == 0) {
        return;
    }
    if (this->f0x3f8_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this)));
        return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x5d0_32);
    return;
}
