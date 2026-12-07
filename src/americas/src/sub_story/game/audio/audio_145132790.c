#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145132790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14026cdb0.h"
#include "americas/src/sub_story/game/stats/stats_14026d090.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/stats/stats_14026d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145569b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145132790(struct s_145132790_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm5;
    uint64_t v1, v2, v3, v4, v5, v13, v19, v22, v38, v40, v41, v42, v43, v45, v49, v50, v51, v52, v53,
        v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67, v68, v71, v72, v73, v74, v77, v79, v88,
        v89;
    uint32_t v6, v7, v9, v10, v14, v17, v21, v83, v84, v87;
    int16_t v8;
    int32_t v11, v12, v35, v39, v75, v80;
    float v15, v16, v24, v25, v29, v30, v31, v32, v34, v46, v47, v76;
    uint16_t v18, v54, v62;
    void *v20, *v81, *v82, *v86, *v91;
    uint8_t v23, v26, v27, v44, v63;
    uint128_t v28, v69, v70;
    bool v33;
    v256_t v36, v37, v78, v85, v90;
    int64_t v48;
    uint8_t local_4ea68[64];
    uint8_t local_4ea24[36];
    uint8_t local_4e9fc[16];
    uint8_t local_4e9e8[44];
    uint128_t local_4e998;
    uint8_t local_4e980[28];
    uint8_t local_4e964[321708];

    __chkstk();
    a1->f0x134_32 = 0;
    a1->f0xc078_32 = 0;
    v1 = 0;
    do {
        v2 = (uint64_t)local_4ea68 + v1;
        *(uint128_u *)(v2 + 3769) = 0;
        *(uint128_u *)(v2 + 3756) = 0;
        v1 = v1 + 44;
    } while (v1 != 0x4db00);
    *(uint32_u *)&local_4e964[321704] = 0;
    *(uint64_u *)&local_4ea68[56] = a1->f0x8_16;
    v3 = 0;
    do {
        v4 = (uint64_t)local_4ea68 + v3;
        *(uint128_u *)(v4 + 245) = 0;
        *(uint128_u *)(v4 + 232) = 0;
        v3 = v3 + 44;
    } while (v3 != 3520);
    v5 = *(uint64_u *)&local_4ea68[56] * 44;
    *(ptr_u *)&local_4ea24[20] = (void *)a1 + 312;
    *(uint64_u *)&local_4ea68[48] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2140;
    v6 = 0;
    do {
        *(uint32_u *)&local_4ea68[44] = v6;
        v7 = v6 << 9;
        v8 = v7 - 0x4a00;
        *(uint32_u *)&local_4ea68[40] = (int16_t)(v7 - 0x4c00);
        v9 = 0;
        do {
            *(uint32_u *)&local_4ea68[36] = v9;
            v10 = v9 << 9;
            v11 = (int16_t)(v10 - 0x4200);
            v12 = (int16_t)(v10 - 0x4400);
            *(uint32_u *)local_4ea24 = *(uint32_u *)&local_4ea68[40];
            v13 = *(uint64_u *)&local_4ea68[56];
            *(uint32_u *)&local_4ea24[4] = v8;
            *(uint32_u *)&local_4ea24[8] = v12;
            *(uint32_u *)&local_4ea24[12] = v11;
            *(uint32_u *)&local_4ea24[16] = 0;
            *(uint32_u *)&local_4e964[3492] = 0;
            if (v13 == 0) {
                v14 = *(uint32_u *)&local_4ea68[36];
                v15 = 9999.0f;
                v16 = 0.0f;
                v17 = 0;
                v18 = *(uint32_u *)&local_4e964[321704];
            } else {
                v19 = 0;
                do {
                    v20 = (void *)(a1->f0x0_64 + v19);
                    v21 = *(uint32_u *)(v20 + 24);
                    v22 = *(uint64_u *)v20;
                    local_4e998 = v22;
                    sub_145132fc0(&local_4e998, v21, local_4e9fc);
                    if (*(int32_u *)local_4e9fc >= v8 || *(int32_u *)&local_4e9fc[4] <= *(int32_u *)&local_4ea68[40] || *(int32_u *)&local_4e9fc[8] >= v11 || *(int32_u *)&local_4e9fc[12] <= v12) goto continue_b8;
                    v23 = *(uint8_t *)(v20 + 28);
                    if (v23 != 0) {
                        v24 = (float)(int32_t)(int16_t)v22;
                        v25 = (float)(int32_t)(int16_t)(uint16_t)(v22 >> 32) - v24;
                        if ((v23 & 1) != 0) {
                            v25 = as_f32(as_u32(v25) ^ 0x80000000);
                        }
                        v26 = v23 > 2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(uint8_t *)&local_4ea68[32] = v26;
                            sub_1455db994();
                            v27 = *(uint8_t *)&local_4ea68[32];
                            v28 = __clobbered_xmm5;
                        } else {
                            v27 = v26;
                            v28 = xmm5;
                        }
                        v29 = (float)(int32_t)(int16_t)(uint16_t)(v22 >> 16);
                        v30 = (float)(int32_t)(int16_t)(uint16_t)(v22 >> 48);
                        *(uint32_u *)*(uint64_u *)&local_4ea68[48] = v27;
                        v31 = (v30 - v29) / v25;
                        xmm5 = v28;
                        v32 = f32_fma(-v31, v24, as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), insert128(v28, as_u32(v30), 0, 32), insert128(v28, as_u32(v29), 0, 32))));
                    } else {
                        v31 = 0.0f;
                        v32 = 0.0f;
                    }
                    *(uint128_u *)&local_4e9e8[13] = 0;
                    *(uint128_t *)local_4e9e8 = 0;
                    sub_14026d370(v20, local_4ea24, local_4e9e8);
                    v33 = f32_unordered(v31, 0.0f);
                    if (f32_lessgreater(v31, 0.0f) || v33) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            xmm5 = __clobbered_xmm5;
                        }
                        if (*(uint32_u *)*(uint64_u *)&local_4ea68[48] != 0) {
                            v34 = v31 * (float)(int32_t)*(int16_u *)&local_4e9e8[4];
                            if (!(0.0f > v31)) goto L_b25;
                        } else {
                            v34 = v31 * (float)(int32_t)*(int16_u *)local_4e9e8;
                            if (0.0f > v31) goto L_b25;
                        }
                        if (!(v32 + v34 > (float)(int32_t)*(int16_u *)&local_4e9e8[6])) goto L_b16;
                        a3 = __clobbered_xmm2;
                        goto continue_b8;
                    L_b25:
                        if ((float)(int32_t)*(int16_u *)&local_4e9e8[2] > v32 + 0.001f + v34) {
                            a3 = __clobbered_xmm2;
                            goto continue_b8;
                        }
                    }
                L_b16:
                    v35 = *(uint32_u *)&local_4e964[3492];
                    *(float_u *)&local_4e9e8[20] = v32;
                    *(float_u *)&local_4e9e8[16] = v31;
                    if (v35 == 80) {
                        a3 = __clobbered_xmm2;
                    } else {
                        v36 = *(v256_u *)local_4e9e8;
                        v37 = *(v256_u *)&local_4e9e8[12];
                        *(uint32_u *)&local_4e964[3492] = v35 + 1;
                        v38 = (uint64_t)local_4ea68 + (int64_t)v35 * 44;
                        *(v256_u *)(v38 + 244) = v37;
                        *(v256_u *)(v38 + 232) = v36;
                        a3 = __clobbered_xmm2;
                    }
                continue_b8:
                    v19 = v19 + 44;
                } while (v5 != v19);
                v39 = *(uint32_u *)&local_4e964[3492];
                if (v39 < 1) {
                    v14 = *(uint32_u *)&local_4ea68[36];
                    v15 = 9999.0f;
                    v16 = 0.0f;
                    v17 = 0;
                    v18 = *(uint32_u *)&local_4e964[321704];
                } else {
                    v40 = (int64_t)v39 * 44;
                    v41 = 0;
                    for (;;) {
                        v42 = (uint64_t)local_4ea68 + v41;
                        v43 = v42 + 260;
                        v44 = *(uint8_t *)v43;
                        if (v44 != 0) {
                            v45 = v42 + 248;
                            v46 = *(float_u *)v45;
                            if (v44 > 2) {
                                v47 = f32_fma(v46, (float)(int32_t)*(int16_u *)(v42 + 232), *(float_u *)(v42 + 252));
                                if (!(0.0f > v46)) goto L_b37;
                            } else {
                                v47 = f32_fma(v46, (float)(int32_t)*(int16_u *)(v42 + 236), *(float_u *)(v42 + 252));
                                if (0.0f > v46) goto L_b37;
                            }
                            if (!((float)(int32_t)*(int16_u *)(v42 + 234) >= v47)) goto L_b33;
                            goto L_b41;
                        L_b37:
                            if (!(v47 >= (float)(int32_t)*(int16_u *)(v42 + 238))) goto L_b33;
                        L_b41:
                            *(uint8_t *)v43 = 0;
                            *(uint64_u *)v45 = 0;
                        }
                    L_b33:
                        v41 = v41 + 44;
                        if (v40 == v41) break;
                    }
                    *(uint64_u *)&local_4ea24[28] = v40;
                    *(uint32_u *)&local_4ea68[32] = (v41 & 0xffffffffffffff00) | 1;
                    v48 = 0;
                    for (;;) {
                        v49 = (uint64_t)local_4ea68 + v48 * 44;
                        v50 = v49 + 232;
                        v51 = 0;
                        v52 = (uint64_t)local_4e980;
                        do {
                            if ((uint64_t)v48 == v51 || *(uint8_t *)(v49 + 260) != 0) goto continue_b48;
                            v53 = v52 + 28;
                            if (*(uint8_t *)v53 != 0) goto continue_b48;
                            if ((uint8_t)sub_14026cdb0(v50, v52) != 0) {
                                v54 = *(uint16_u *)(v52 + 4);
                                *(uint32_u *)&local_4ea68[32] = 0;
                                *(uint16_u *)(v49 + 236) = v54;
                                *(uint8_t *)v53 = 5;
                                a3 = __clobbered_xmm2;
                            } else {
                                a3 = __clobbered_xmm2;
                            }
                        continue_b48:
                            v51 = v51 + 1;
                            v52 = v52 + 44;
                        } while ((uint64_t)v39 != v51);
                        v48 = v48 + 1;
                        if (v48 < v39) continue;
                        v55 = 0;
                        do {
                            v56 = v55 * 44;
                            v57 = (uint64_t)local_4ea68 + v56;
                            v58 = v57 + 232;
                            v59 = 0;
                            v60 = (uint64_t)local_4e980;
                            do {
                                if (v55 == v59 || *(uint8_t *)(v57 + 260) != 0) goto continue_b56;
                                v61 = v60 + 28;
                                if (*(uint8_t *)v61 != 0) goto continue_b56;
                                v56 = sub_14026d090(v58, v60);
                                if ((uint8_t)v56 != 0) {
                                    v62 = *(uint16_u *)(v60 + 6);
                                    *(uint32_u *)&local_4ea68[32] = 0;
                                    *(uint16_u *)(v57 + 238) = v62;
                                    *(uint8_t *)v61 = 5;
                                    v56 = v62;
                                    a3 = __clobbered_xmm2;
                                } else {
                                    a3 = __clobbered_xmm2;
                                }
                            continue_b56:
                                v59 = v59 + 1;
                                v60 = v60 + 44;
                            } while ((uint64_t)v39 != v59);
                            v55 = v55 + 1;
                        } while (v55 < (uint64_t)v39);
                        v63 = *(uint8_t *)&local_4ea68[32] & 1;
                        *(uint32_u *)&local_4ea68[32] = (v56 & 0xffffffffffffff00) | 1;
                        if (v63 != 0) break;
                        v48 = 0;
                    }
                    v14 = *(uint32_u *)&local_4ea68[36];
                    v64 = *(uint64_u *)&local_4ea24[28];
                    v65 = v39 < 2 ? 1 : (int64_t)v39;
                    v66 = 0;
                    do {
                        v67 = (uint64_t)local_4ea68 + v66 * 44 + 232;
                        v68 = sub_14026d7f0(v67, local_4e9e8, a3);
                        v69 = *(uint128_t *)local_4e9e8;
                        if ((int32_t)v68 < 2) {
                            v70 = v69;
                            a3 = __clobbered_xmm2;
                        } else {
                            v71 = (uint64_t)(uint32_t)v68 << 4;
                            v72 = 16;
                            v70 = v69;
                            do {
                                a3 = *(uint128_t *)(local_4ea68 + v72 + 128);
                                v72 = v72 + 16;
                                v69 = v_fmin_x86_32x4(a3, v69);
                                v70 = v_fmax_x86_32x4(a3, v70);
                            } while (v71 != v72);
                        }
                        v66 = v66 + 1;
                        *(uint64_u *)v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(insert128(v_fround_rdn32x4(v69), (uint64_t)v_fround_rup32x4(v70), 64, 64)));
                    } while (v66 != v65);
                    v18 = *(uint32_u *)&local_4e964[321704];
                    v73 = 0;
                    v17 = 0;
                    v15 = 9999.0f;
                    v16 = 0.0f;
                    do {
                        v74 = (uint64_t)local_4ea68 + v73;
                        if (*(uint8_t *)(v74 + 260) == 5) goto continue_b68;
                        v75 = *(uint32_u *)&local_4e964[321704];
                        if (v75 != 7232) {
                            v76 = *(float_u *)(v74 + 256);
                            v77 = (uint64_t)local_4e964 + v73;
                            *(uint32_u *)&local_4e964[321704] = v75 + 1;
                            v78 = *(v256_u *)(v77 - 28);
                            v79 = (uint64_t)local_4ea68 + (int64_t)v75 * 44;
                            *(v256_u *)(v79 + 3768) = *(v256_u *)(v77 - 16);
                            *(v256_u *)(v79 + 3756) = v78;
                            v17 = v17 + 1;
                            v15 = f32_min_x86(v76, v15);
                            v16 = f32_max_x86(v76, v16);
                            a3 = (uint128_t)as_u32(v76);
                        }
                    continue_b68:
                        v73 = v73 + 44;
                    } while (v64 != v73);
                }
            }
            v80 = a1->f0xc078_32;
            v81 = *(ptr_u *)&local_4ea24[20];
            a1->f0xc078_32 = v80 + 1;
            v82 = v81 + (int64_t)v80 * 12;
            *(float_u *)v82 = v15;
            *(float_u *)(v82 + 4) = v16;
            *(uint16_u *)(v82 + 8) = v17;
            *(uint16_u *)(v82 + 10) = v18;
            v9 = v14 + 1;
        } while (v14 != 67);
        v83 = *(uint32_u *)&local_4ea68[44];
        v6 = v83 + 1;
    } while (v83 != 59);
    v84 = *(uint32_u *)&local_4e964[321704];
    if (v84 > a1->f0xa_16) {
        sub_145569b50(a1, v84, a1->f0x8_16);
    }
    a1->f0x8_16 = v84;
    if ((int32_t)v84 >= 1) {
        v85 = *(v256_u *)&local_4e964[3496];
        v86 = (void *)a1->f0x0_64;
        v87 = v84 - 1;
        *(v256_u *)(v86 + 12) = *(v256_u *)&local_4e964[3508];
        *(v256_u *)v86 = v85;
        if (v84 != 1) {
            v88 = 44;
            do {
                v89 = (uint64_t)local_4ea68 + v88;
                v90 = *(v256_u *)(v89 + 3756);
                v91 = v86 + v88;
                *(v256_u *)(v91 + 12) = *(v256_u *)(v89 + 3768);
                *(v256_u *)v91 = v90;
                v88 = v88 + 44;
                v87 = v87 - 1;
            } while (v87 != 0);
        }
    }
    a1->f0x130_8 = 1;
    return;
}

void sub_145132fc0(void *a1, float a2, struct s_145132fc0_2 *a3)
{
    uint128_t v1;

    v1 = v_sext16to32x4(*(uint64_u *)a1);
    *(uint128_u *)a3 = v_shuffle32x4(v1, v1, 0, 2, 1, 3);
    a3->f0x10_32 = as_u32(a2);
    return;
}
