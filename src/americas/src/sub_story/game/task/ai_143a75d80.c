#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a75d80.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/task/ai_142070830.h"
#include "americas/src/sub_story/game/network/network_1433132e0.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_143a75d80(struct s_143a75d80_0 *a1, void *a2)
{
    uint64_t r15;
    uint8_t v1, v17, v69, v70;
    uint32_t v2, v18, v22, v37, v39, v42, v47, v52, v57, v61, v65;
    uint64_t v3, v7, v8, v10, v16, v35, v40, v41, v43, v44, v46, v48, v49, v51, v53, v54, v56, v58, v59,
        v62, v66, v67, v82, v86, v100, v102, v103, v104;
    int32_t v4, v83, v84;
    void *v5, *v9, *v11, *v19, *v20, *v38, *v71, *v74, *v77, *v79, *v87, *v99, *v105;
    int64_t v6;
    uint128_t v12, v13, v23, v24, v25, v26, v28, v30, v33, v34, v36, v45, v50, v55, v64, v85, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v106, v107;
    float v14, v27, v29, v31, v32, v72, v73, v75, v76, v78, v80, v81;
    struct s_143a75d80_32 *v15;
    bool v21;
    struct s_143a75d80_47 *v60;
    struct s_143a75d80_48 *v63;
    struct s_143a75d80_49 *v68;
    uint16_t v88;
    struct s_143a75d80_35 *v101;
    uint8_t local_2251[25];
    uint128_t local_2238;
    uint8_t local_2228[64];
    uint8_t local_21e8[32];
    uint128_t local_21c8;
    uint8_t local_21b8[32];
    uint8_t local_2198[40];
    uint8_t local_2170[8];
    uint8_t local_2168[32];
    uint8_t local_2148[48];
    uint128_t local_2118;
    uint8_t local_2108[8224];

    __chkstk();
    v1 = a1->f0x51b_8;
    *(uint32_u *)&local_2228[28] = a1->f0x28_32;
    if (v1 != 1) {
        *(uint64_u *)&local_21e8[24] = 0;
    } else {
        v2 = a1->f0x510_32;
        if (v2 != -1) {
            v3 = sub_144f0eb80(v2, *(uint32_u *)&local_2228[28]);
            *(uint64_u *)&local_21e8[24] = v3;
            if (v3 == 0) {
                a1->f0x18_32 = 5;
                return 0;
            }
        } else {
            *(uint64_u *)&local_21e8[24] = 0;
        }
    }
    if (a1->f0x51a_8 == 1) {
        sub_143a73c80(*(uint64_u *)&g_14924f9a0);
        sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
    }
    v4 = a1->f0x4e0_32;
    a1->f0x1d0_32 = v4;
    if (v4 < 1) {
        return (r15 & 0xffffffffffffff00) | 1;
    }
    *(ptr_u *)&local_2148[24] = (void *)a1 + 480;
    *(ptr_u *)&local_2148[16] = (void *)a1 + 208;
    v5 = (void *)((uint64_t)a2 + 0x1ca068);
    *(ptr_u *)&local_21b8[24] = v5;
    *(uint64_u *)&local_2148[32] = 0x8000000080000000;
    *(uint64_u *)&local_2148[40] = 0x8000000080000000;
    v6 = 0;
    for (;;) {
        v7 = sub_145053980(a1);
        if ((uint8_t)v7 != 0) break;
        v8 = *(uint64_u *)&local_2148[16] + (v6 << 4);
        v9 = (void *)(v8 + 4);
        v10 = *(uint64_u *)&local_2148[24] + v6 * 48;
        *(uint32_u *)(v8 + 12) = 0;
        *(uint32_u *)v9 = 0;
        *(uint32_u *)(v8 + 7) = 0;
        *(uint64_u *)&local_2251[17] = v8;
        *(uint32_u *)v8 = *(uint32_u *)(v10 + 32);
        if (a1->f0x51b_8 == 1) {
            v11 = (void *)(v10 + 16);
            v12 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v10, *(uint128_u *)v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (*(uint64_u *)&local_21e8[24] != 0) {
                v13 = *(uint32_u *)(v10 + 24);
                v14 = *(float_u *)(v10 + 8);
                v15 = *(ptr_u *)&local_21e8[24];
            } else {
                local_2118 = v12;
                v16 = sub_145104670(&local_2118);
                v15 = (struct s_143a75d80_32 *)sub_144f0eb80((uint32_t)v16, *(uint32_u *)&local_2228[28]);
                if (v15 == NULL) goto L_b18;
                v13 = *(uint32_u *)(v10 + 24);
                v14 = *(float_u *)(v10 + 8);
            }
            v17 = a1->f0x51a_8;
            *(uint8_t *)&local_2228[48] = a1->f0x519_8;
            *(uint128_t *)local_2148 = v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 1, 4, 3), v12, 0, 1, 2, 4);
            v18 = (uint32_t)sub_144e9b6c0(v15, local_2148, local_21b8, insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13) - v14, 3.0f)), 0, 32));
            if (v18 != 0xffff) {
                v19 = *(ptr_u *)(*(uint64_u *)(v15->f0x98_64 + 16) + ((v18 / 372) << 4));
                if (v19 != NULL) {
                    v20 = v19 + (uint64_t)(v18 % 372) * 44;
                    v21 = v17 == 0;
                    if (!v21 && (*(uint8_t *)(v20 + 40) & 0x3e) != 0) {
                        *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
                        goto L_b18;
                    }
                    if (*(uint8_t *)&local_2228[48] == (uint8_t)((*(uint32_u *)(v20 + 24) >> 9) & 1)) {
                        *(uint32_u *)v9 = *(uint32_u *)&local_21b8[8];
                        if (a1->f0x518_8 != 1) goto L_b18;
                        *(ptr_u *)&local_2108[8216] = a2;
                        *(uint8_t *)&local_2108[8208] = 0;
                        *(uint32_u *)&local_2108[8192] = 0;
                        *(uint16_u *)&local_2108[8209] = 0;
                        v22 = a1->f0x28_32;
                        *(uint64_u *)&local_2198[12] = 0;
                        v23 = *(uint64_u *)v10;
                        v24 = *(uint64_u *)v11;
                        *(uint32_u *)&local_2251[13] = v22;
                        v25 = v_fsub32x4(v24, v23);
                        v26 = v25 ^ *(uint128_u *)&local_2148[32];
                        v27 = f32_fma(-as_f32((uint32_t)v25), 0.5f, -0.0f);
                        v28 = insert128(0x3f000000, as_u32(v27), 0, 32);
                        v29 = 0.5f * as_f32((uint32_t)v25);
                        v30 = insert128(0x3f000000, as_u32(v29), 0, 32);
                        v31 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
                        v32 = 0.5f * v31;
                        v33 = insert128(0x3f000000, as_u32(v32), 0, 32);
                        *(float_u *)local_2198 = v27;
                        *(float_u *)&local_2198[4] = v32;
                        *(uint32_u *)&local_2198[8] = v25;
                        *(uint128_u *)&local_2198[20] = pshufb(v26, u128(0x8080808080808080, 0x302010007060504));
                        *(float_u *)&local_2198[36] = v31;
                        v34 = *(uint128_t *)local_21b8;
                        *(float_u *)local_2170 = v29;
                        *(float_u *)&local_2170[4] = f32_fma(-0.5f, v31, -0.0f);
                        *(uint64_u *)local_2168 = v25;
                        v35 = a1->f0x51a_8;
                        *(uint128_t *)&local_2168[16] = v34;
                        *(uint64_u *)&local_2228[32] = v35;
                        if ((uint8_t)sub_145053980(a1) != 0) goto L_b18;
                        v36 = *(uint128_t *)&local_2168[16];
                        v37 = *(uint64_u *)&local_2228[32];
                        v38 = (void *)((uint64_t)a2 + 0x1ca060);
                        *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                        v39 = *(uint32_u *)&local_2251[13];
                        v40 = v37 << 5;
                        *(uint64_u *)&local_2228[32] = v40;
                        local_2238 = v36;
                        v41 = sub_140e1daf0(local_2108, &local_2238, local_2198, &local_21c8, v20, v40, 0, v39, local_2251);
                        *(uint64_u *)&local_2251[1] = v41;
                        if (v41 == 0) {
                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 10) = 1;
                        } else if (v21 || (*(uint8_t *)(*(uint64_u *)&local_2251[1] + 40) & 0x3e) == 0) {
                            if (*(uint8_t *)&local_2228[48] == (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_2251[1] + 24) >> 9) & 1)) {
                                if ((uint8_t)sub_145053980(a1) != 0) goto L_b18;
                                v42 = *(uint32_u *)&local_2251[13];
                                v43 = *(uint64_u *)&local_2228[32];
                                v44 = *(uint64_u *)&local_2251[1];
                                *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                                v45 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v28, v33, 0, 4, -1, -1), v28, 0, 1, -1, 4), *(uint128_u *)&local_2168[16]);
                                local_2238 = v45;
                                v46 = sub_140e1daf0(local_2108, &local_2238, &local_2198[8], &local_21c8, v44, v43, 0, v42, local_2251);
                                *(uint64_u *)&local_2251[1] = v46;
                                if (v46 == 0) {
                                    *(uint8_t *)(*(uint64_u *)&local_2251[17] + 10) = 1;
                                } else if (v21 || (*(uint8_t *)(*(uint64_u *)&local_2251[1] + 40) & 0x3e) == 0) {
                                    if (*(uint8_t *)&local_2228[48] == (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_2251[1] + 24) >> 9) & 1)) {
                                        if ((uint8_t)sub_145053980(a1) != 0) goto L_b18;
                                        v47 = *(uint32_u *)&local_2251[13];
                                        v48 = *(uint64_u *)&local_2228[32];
                                        v49 = *(uint64_u *)&local_2251[1];
                                        *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                                        v50 = v_fadd32x4(v45, v_shuffle32x4(v25, v25, 0, -1, -1, 4));
                                        local_2238 = v50;
                                        v51 = sub_140e1daf0(local_2108, &local_2238, &local_2198[16], &local_21c8, v49, v48, 0, v47, local_2251);
                                        *(uint64_u *)&local_2251[1] = v51;
                                        if (v51 == 0) {
                                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 10) = 1;
                                        } else if (v21 || (*(uint8_t *)(*(uint64_u *)&local_2251[1] + 40) & 0x3e) == 0) {
                                            if (*(uint8_t *)&local_2228[48] == (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_2251[1] + 24) >> 9) & 1)) {
                                                if ((uint8_t)sub_145053980(a1) != 0) goto L_b18;
                                                v52 = *(uint32_u *)&local_2251[13];
                                                v53 = *(uint64_u *)&local_2228[32];
                                                v54 = *(uint64_u *)&local_2251[1];
                                                *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                                                v55 = v_fadd32x4(v50, v_shuffle32x4(0, v26, 0, 5, 2, 3));
                                                local_2238 = v55;
                                                v56 = sub_140e1daf0(local_2108, &local_2238, &local_2198[24], &local_21c8, v54, v53, 0, v52, local_2251);
                                                *(uint64_u *)&local_2251[1] = v56;
                                                if (v56 == 0) {
                                                    *(uint8_t *)(*(uint64_u *)&local_2251[17] + 10) = 1;
                                                } else if (v21 || (*(uint8_t *)(*(uint64_u *)&local_2251[1] + 40) & 0x3e) == 0) {
                                                    if (*(uint8_t *)&local_2228[48] == (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_2251[1] + 24) >> 9) & 1)) {
                                                        if ((uint8_t)sub_145053980(a1) != 0) goto L_b18;
                                                        v57 = *(uint32_u *)&local_2251[13];
                                                        v58 = *(uint64_u *)&local_2228[32];
                                                        v59 = *(uint64_u *)&local_2251[1];
                                                        *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                                                        local_2238 = v_fadd32x4(v55, v_shuffle32x4(v26, v26, 0, -1, -1, 4));
                                                        v60 = (struct s_143a75d80_47 *)sub_140e1daf0(local_2108, &local_2238, &local_2198[32], &local_21c8, v59, v58, 0, v57, local_2251);
                                                        if (v60 == NULL) {
                                                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 10) = 1;
                                                        } else if (v21 || (v60->f0x28_8 & 0x3e) == 0) {
                                                            if (*(uint8_t *)&local_2228[48] == (uint8_t)((v60->f0x18_32 >> 9) & 1)) {
                                                                *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                                                                v61 = *(uint32_u *)&local_2251[13];
                                                                v62 = *(uint64_u *)&local_2228[32];
                                                                *(uint128_t *)local_21e8 = *(uint128_t *)local_21b8;
                                                                v63 = (struct s_143a75d80_48 *)sub_140e1daf0(local_2108, local_21e8, local_2170, &local_21c8, v20, v62, 0, v61, local_2251);
                                                                if (v63 == NULL) {
                                                                    *(uint8_t *)(*(uint64_u *)&local_2251[17] + 10) = 1;
                                                                } else if (v21 || (v63->f0x28_8 & 0x3e) == 0) {
                                                                    if (*(uint8_t *)&local_2228[48] == (uint8_t)((v63->f0x18_32 >> 9) & 1)) {
                                                                        v64 = *(uint128_t *)&local_2168[16];
                                                                        v65 = *(uint32_u *)&local_2251[13];
                                                                        v66 = *(uint64_u *)&local_2228[32];
                                                                        v67 = *(uint64_u *)&local_2251[1];
                                                                        *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                                                                        *(uint128_t *)local_2228 = v_fsub32x4(v64, v_shuffle32x4(v_shuffle32x4(v30, v33, 0, 4, -1, -1), v30, 0, 1, -1, 4));
                                                                        v68 = (struct s_143a75d80_49 *)sub_140e1daf0(local_2108, local_2228, local_2168, &local_21c8, v67, v66, 0, v65, local_2251);
                                                                        if (v68 == NULL) {
                                                                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 10) = 1;
                                                                        } else if (v21 || (v68->f0x28_8 & 0x3e) == 0) {
                                                                            v69 = *(uint8_t *)&local_2228[48];
                                                                            v70 = (v68->f0x18_32 >> 9) & 1;
                                                                            *(uint8_t *)&local_2228[48] = v69 - v70;
                                                                            if (v69 == v70) goto L_b18;
                                                                        } else {
                                                                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 9) = 1;
                                                                        }
                                                                    }
                                                                } else {
                                                                    *(uint8_t *)(*(uint64_u *)&local_2251[17] + 9) = 1;
                                                                }
                                                            }
                                                        } else {
                                                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 9) = 1;
                                                        }
                                                    }
                                                } else {
                                                    *(uint8_t *)(*(uint64_u *)&local_2251[17] + 9) = 1;
                                                }
                                            }
                                        } else {
                                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 9) = 1;
                                        }
                                    }
                                } else {
                                    *(uint8_t *)(*(uint64_u *)&local_2251[17] + 9) = 1;
                                }
                            }
                        } else {
                            *(uint8_t *)(*(uint64_u *)&local_2251[17] + 9) = 1;
                        }
                    }
                    *(uint8_t *)(*(uint64_u *)&local_2251[17] + 8) = 1;
                    goto L_b18;
                }
            }
            v71 = *(ptr_u *)&local_2251[17];
            *(uint8_t *)(v71 + 10) = 1;
            *(uint8_t *)(v71 + 8) = 1;
        }
    L_b18:
        if ((a1->f0x51b_8 == 1 && *(uint8_t *)(*(uint64_u *)&local_2251[17] + 8) != 0) || a1->f0x51a_8 != 1) goto L_b38;
        v72 = *(float_u *)(v10 + 24);
        v73 = *(float_u *)(v10 + 8);
        v74 = (void *)(v10 + 16);
        v75 = *(float_u *)v74;
        v76 = *(float_u *)v10;
        v77 = (void *)(v10 + 4);
        v78 = *(float_u *)v77;
        v79 = (void *)(v10 + 20);
        v80 = *(float_u *)v79;
        v81 = *(float_u *)v9;
        v82 = a1->f0x51c_8;
        v83 = f32_to_i32_trunc(f32_round_ceil(v73));
        v84 = f32_to_i32_trunc(f32_round_ceil(v72));
        *(uint16_u *)&local_2228[8] = v83;
        v85 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v75), 0, 4, 2, 3), (uint128_t)as_u32(v78), 0, 1, 4, 3), (uint128_t)as_u32(v80), 0, 1, 2, 4)));
        v86 = v_truncsats32to16x4(v85);
        *(uint64_u *)local_2228 = v86;
        *(uint16_u *)&local_2228[10] = v84;
        if (as_f32((uint32_t)v_sitof32x4(v85)) > v76) {
            *(uint16_u *)local_2228 = (uint32_t)v85 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v86 >> 32) > v78) {
            *(uint16_u *)&local_2228[4] = (uint16_t)(v86 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v83 > v73) {
            *(uint16_u *)&local_2228[8] = v83 - 1;
        }
        if (v75 > (float)(int32_t)(int16_t)(uint16_t)(v86 >> 16)) {
            *(uint16_u *)&local_2228[2] = (uint16_t)(v86 >> 16) + 1;
        }
        if (v80 > (float)(int32_t)(int16_t)(uint16_t)(v86 >> 48)) {
            *(uint16_u *)&local_2228[6] = (uint16_t)(v86 >> 48) + 1;
        }
        if (v72 > (float)(int32_t)(int16_t)v84) {
            *(uint16_u *)&local_2228[10] = v84 + 1;
        }
        v87 = (void *)((uint64_t)a2 + 0x1ca070);
        *(uint16_u *)v87 = 0;
        sub_145053c40(*(uint64_u *)((uint64_t)a2 + 0x1ca040), local_2228, *(uint64_u *)&local_21b8[24], *(uint16_u *)((uint64_t)a2 + 0x1ca072), (uint32_t)((v82 << 3) + 3), 0);
        v88 = *(uint16_u *)v87;
        if (v88 == 0) goto L_b38;
        v89 = *(uint32_u *)v10;
        v90 = *(uint32_u *)v74;
        v91 = insert128(0x3f000000, as_u32(0.5f + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v81 == 0.0f), (uint128_t)as_u32(v73), (uint128_t)as_u32(v81)))), 0, 32);
        v92 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v74, v91, 0, 1, 4, 3), v90, 0, 1, 2, 4);
        v93 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v10, v91, 0, 1, 4, 3), v89, 0, 1, 2, 4);
        if (a1->f0x518_8 == 1) {
            v94 = v_shuffle32x4(v89, (uint128_t)*(uint32_u *)v79, 0, 4, 2, 3);
            v95 = v_shuffle32x4(v90, (uint128_t)*(uint32_u *)v77, 0, 4, 2, 3);
            *(uint128_t *)local_2198 = v92;
            *(uint128_t *)local_21b8 = v93;
            *(uint64_u *)&local_2108[14] = 0;
            *(uint64_u *)&local_2108[8] = 0;
            *(uint128_t *)&local_2228[48] = v94;
            *(uint64_u *)&local_2108[32] = 0x3f800000;
            *(uint64_u *)&local_2108[40] = 0;
            *(uint128_t *)&local_2228[32] = v95;
            *(uint64_u *)&local_2108[48] = 0x3f80000000000000;
            *(uint64_u *)&local_2108[56] = 0;
            *(uint64_u *)&local_2108[64] = 0;
            *(uint64_u *)&local_2108[72] = 0x3f800000;
            *(uint128_t *)&local_2108[80] = 0;
            *(ptr_u *)local_2108 = a2;
            if ((uint8_t)sub_143a76c10(local_2108, local_21b8, local_2198, *(uint64_u *)v5, v88, 0x3e99999a) == 0) {
                *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
            } else {
                v96 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_2228[32], v91, 0, 1, 4, 3), v90, 0, 1, 2, 4);
                v97 = *(uint128_t *)&local_2228[48];
                local_21c8 = v96;
                v98 = v_shuffle32x4(v_shuffle32x4(v97, v91, 0, 1, 4, 3), v89, 0, 1, 2, 4);
                *(uint128_t *)local_2148 = v98;
                if ((uint8_t)sub_143a76c10(local_2108, &local_21c8, local_2148, *(uint64_u *)v5, *(uint16_u *)v87, 0x3e99999a) == 0) {
                    *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
                } else {
                    local_2238 = v96;
                    *(uint128_t *)local_21e8 = v93;
                    if ((uint8_t)sub_143a76c10(local_2108, local_21e8, &local_2238, *(uint64_u *)v5, *(uint16_u *)v87, 0x3e99999a) == 0) {
                        *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
                    } else {
                        local_2238 = v92;
                        *(uint128_t *)local_21e8 = v96;
                        if ((uint8_t)sub_143a76c10(local_2108, local_21e8, &local_2238, *(uint64_u *)v5, *(uint16_u *)v87, 0x3e99999a) == 0) {
                            *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
                        } else {
                            local_2238 = v98;
                            *(uint128_t *)local_21e8 = v92;
                            if ((uint8_t)sub_143a76c10(local_2108, local_21e8, &local_2238, *(uint64_u *)v5, *(uint16_u *)v87, 0x3e99999a) == 0) {
                                *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
                            } else {
                                local_2238 = v93;
                                *(uint128_t *)local_21e8 = v98;
                                if ((uint8_t)sub_143a76c10(local_2108, local_21e8, &local_2238, *(uint64_u *)v5, *(uint16_u *)v87, 0x3e99999a) == 0) {
                                    *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v99 = *(ptr_u *)*(uint64_u *)&local_21b8[24];
            v100 = 0;
            do {
                v101 = *(ptr_u *)(v99 + (v100 << 3));
                v102 = sub_1450539b0(a2, v101);
                v103 = ((uint64_t)v101->f0x290_8 << 2) + 8;
                v104 = 0;
                for (;;) {
                    v105 = (void *)v101 + (v104 << 2);
                    v106 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v92, v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)(v105 + 352)), 0, 0, 1, 2, 7);
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) + *(float_u *)(v105 + 364) + *(float_u *)(v102 + v104) > 0.0f) break;
                    v104 = v104 + 4;
                    if (v103 == v104) {
                        *(uint16_u *)(*(uint64_u *)&local_2251[17] + 8) = 257;
                        goto L_b38;
                    }
                }
                v100 = v100 + 1;
            } while (v100 != v88);
        }
    L_b38:
        v6 = v6 + 1;
        if (v6 >= (int32_t)a1->f0x4e0_32) break;
    }
    return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
}

int8_t sub_143a76c10(struct s_142070830_0 *a1, void *a2, void *a3, void *a4, uint16_t a5, uint32_t a6)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = a6;
    v3 = a5;
    local_28 = *(uint128_t *)a3;
    local_18 = v1;
    return sub_142070830(a1, &local_18, &local_28, a4, v3, v2, 0);
}
