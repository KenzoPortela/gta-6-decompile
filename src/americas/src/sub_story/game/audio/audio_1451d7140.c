#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d7140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14006c4d0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14031bef0.h"
#include "americas/src/sub_story/game/scene/scene_14031bf10.h"
#include "americas/src/sub_story/game/scene/scene_14031bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1451d7140(struct s_1451d7140_0 *a1)
{
    uint64_t v1, v4, v11, v18, v20, v21, v22, v28, v29, v30, v31, v38;
    struct s_1451d7140_33 *v2;
    void *v3, *v19, *v23, *v24, *v25, *v26, *v27, *v32, *v37;
    int32_t v5, v6, v7, v8, v9, v10, v13, v15, v33, v34, v36;
    int64_t v12;
    float v14, v16, v17;
    struct s_1451d7140_32 *v35;
    uint8_t v39;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;

    v1 = sub_144da4370(a1->f0xf8_8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        a1->f0xf4_32 = 0;
    } else {
        a1->f0xf4_f32 = a1->f0xf4_f32 + *(float_u *)&g_14abbef4c;
        if (__builtin_expect(!!((uint8_t)sub_1451d74f0(a1->f0x8_64, a1->f0xf9_8) == 0), 1)) {
            return v1;
        }
        a1->f0xf8_8 = 0;
        a1->f0xfa_16 = 0;
        a1->f0x148_32 = (uint32_t)sub_144fe3410(a1);
        if (__builtin_expect(!!(a1->f0x6c_32 != 0), 0)) {
            v2 = (struct s_1451d7140_33 *)a1->f0x70_64;
            v3 = NULL;
            v4 = 0;
            v5 = 0;
            for (;;) {
                v6 = v2->f0x14_32;
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    v7 = v5;
                    v8 = v4;
                } else {
                    v9 = f32_to_i64_trunc(1000.0f * a1->f0xf4_f32);
                    if (__builtin_expect(!!((v2->f0x12_8 & 1) != 0), 0)) {
                        local_98 = (uint64_t)v3;
                        v10 = v2->f0xc_32;
                        local_8c = v10;
                        v11 = ((int8_t (*)(FD_ANYARGS))sub_144df8950)(v10, 0, 1);
                        v12 = v6 - v9;
                        if (((v6 > v9) & (uint8_t)v11) != 1) {
                            v13 = v6;
                        } else {
                            v14 = (float)v12;
                            v15 = local_8c;
                            local_88 = (uint64_t)&v2->f0x8_32;
                            v16 = (float)(int64_t)(uint64_t)v6;
                            v17 = as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_144ec2d90)(v2->f0x8_32, v15, 1)) * v14 / v16;
                            ((void (*)(FD_ANYARGS))sub_144ec2e30)(local_88, v17, 1);
                            v13 = v2->f0x14_32;
                        }
                        v3 = (void *)local_98;
                    } else {
                        v13 = v6;
                    }
                    v2->f0x14_32 = v13 < v9 ? 0 : v13 - v9;
                    if ((uint32_t)v4 == v5) {
                        v18 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                        local_98 = v18;
                        v19 = (void *)sub_144d9c140(4, (v18 << 3) + (v18 << 4));
                        if (v5 != 0) {
                            v20 = v5;
                            v21 = (v20 << 3) + (v20 << 4);
                            v22 = 0;
                            do {
                                v23 = v19 + v22;
                                if (v23 != NULL) {
                                    v24 = v3 + v22;
                                    *(uint64_u *)v23 = *(uint64_u *)v24;
                                    v25 = v23 + 8;
                                    *(uint32_u *)v25 = 0;
                                    *(uint32_u *)v25 = *(uint32_u *)(v24 + 8);
                                    *(uint32_u *)(v23 + 12) = *(uint32_u *)(v24 + 12);
                                    *(uint32_u *)(v23 + 16) = *(uint32_u *)(v24 + 16);
                                    *(uint32_u *)(v23 + 20) = *(uint32_u *)(v24 + 20);
                                }
                                v22 = v22 + 24;
                            } while (v21 != v22);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(v3);
                        }
                        v3 = v19;
                        v7 = local_98;
                    } else {
                        v7 = v5;
                    }
                    v8 = v4 + 1;
                    if (v3 != NULL) {
                        v26 = v3 + (uint64_t)(uint32_t)v4 * 24;
                        *(uint64_u *)v26 = v2->f0x0_64;
                        v27 = v26 + 8;
                        *(uint32_u *)v27 = v2->f0x8_32;
                        *(uint32_u *)v27 = 0;
                        *(uint32_u *)(v26 + 12) = v2->f0xc_32;
                        *(uint32_u *)(v26 + 16) = v2->f0x10_32;
                        *(uint32_u *)(v26 + 20) = v2->f0x14_32;
                    }
                }
                v2 = (void *)v2 + 24;
                if ((uint64_t)v2 == (uint64_t)a1->f0x6c_32 * 24 + a1->f0x70_64) break;
                v4 = v8;
                v5 = v7;
            }
        } else {
            v3 = NULL;
            v8 = 0;
        }
        v28 = sub_1451d7610(a1);
        a1->f0x6c_32 = 0;
        a1->f0x5c_32 = 0;
        if (v8 != 0) {
            v29 = v8;
            v30 = (v29 << 3) + (v29 << 4);
            v31 = 0;
            for (;;) {
                v32 = v3 + v31;
                v33 = *(uint32_u *)(v32 + 16);
                v34 = *(uint32_u *)(v32 + 20);
                local_80 = *(uint64_u *)(v32 + 8);
                sub_145299ca0(a1, *(uint64_u *)v32, &local_80, v34, v33);
                v28 = (uint32_t)v28;
                v31 = v31 + 24;
                if (v30 == v31) break;
            }
        }
        a1->f0xf4_32 = 0;
        if ((uint8_t)v28 != 0) {
            a1->f0xf8_8 = 1;
        }
        v35 = (struct s_1451d7140_32 *)sub_144e9dbe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v35 != NULL) {
            v36 = v35->f0x6c_32;
            v37 = (void *)v35->f0x70_64;
            v38 = sub_14006c4d0(v36, v37);
            v39 = (uint8_t)v38 & (uint8_t)sub_14031bef0(v36, v37, 0xe3a0bac9);
            sub_1451d7530(a1, 0xd590d03300000000, 22, v39);
        }
        a1->f0xf9_8 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return v1;
}

int32_t sub_1451d74f0(uint64_t a1, uint8_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a2 & 1) == 0) {
        v2 = sub_144da0df0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        if (v2 != 0 && *(uint8_t *)(v2 + 96) == 0) {
            v1 = (*(uint8_t *)(v2 + 20) & 0x20) >> 5;
        }
    }
    return v1;
}

void sub_1451d7530(struct s_1451d7530_0 *a1, uint64_t a2, int32_t a3, uint8_t a4)
{
    struct s_1451d7530_32 *v1;
    int32_t v2;
    uint64_t v3;
    bool v4;
    void *v5, *v7;
    uint32_t v6;
    uint8_t v8, v9;
    uint32_t local_40;

    v1 = (struct s_1451d7530_32 *)sub_144ec2f60(a1, a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 != 1) {
        return;
    }
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 > a3 || (int32_t)v1->f0xc_32 < a3), 1)) {
        return;
    }
    v3 = sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, a2);
    v4 = v3 == 0;
    if ((v4 & a4) == 0) {
        if (v4) {
            local_40 = 0;
            sub_144ec2e30(&local_40, 0.0f);
            sub_144ec2e80(a1, a2, &local_40);
            v3 = sub_14031bf30(a1, a2, local_40);
            v5 = (void *)(v3 + 6);
            *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xfe) | (v1->f0x10_32 == 2);
            v6 = v1->f0x8_32;
        } else {
            v6 = v2;
        }
        v7 = (void *)(v3 + 5);
        v8 = *(uint8_t *)v7;
        v9 = (uint32_t)1 << ((uint8_t)(a3 - v6) & 0x1f);
        *(uint8_t *)v7 = a4 != 0 ? (uint32_t)(v8 | v9) : (uint32_t)(~v9 & v8);
    }
    return;
}

int32_t sub_1451d7610(struct s_1451d7610_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v23, v32, v34, v37, v38, v39, v42, v43, v44, v46, v50, v57, v60, v61, v62, v64, v65,
        v66, v67, v73, v74, v78, v86, v87, v92, v93, v94, v97, v98, v99, v102, v105, v107, v108, v111,
        v114, v115, v117, v120, v121;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v16, v24, v25, v28, v47, v48, v49, v68, v69,
        v70, v77, v79, v80, v81, v89, v103, v112, v118, v119, v122;
    void *v6, *v11, *v33, *v40, *v45, *v56, *v58, *v63, *v71, *v75, *v82, *v83, *v84, *v88, *v90, *v91,
        *v104, *v109, *v113, *v116;
    struct s_1451d7610_32 *v10;
    struct s_1451d7610_33 *v17;
    struct s_1451d7610_34 *v18, *v20;
    struct s_1451d7610_35 *v19;
    uint8_t v21, v22, v27, v51, v54, v95, v96, v100, v101;
    float v26, v29, v52, v53, v55;
    uint128_t v30, v31, v35, v36, v41, v59, v72, v85, v106, v110;
    struct s_1451d7610_36 *v76;
    uint8_t local_b8[24];
    uint8_t local_a0[56];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x1c_32;
    v2 = a1->f0x5c_32;
    v3 = (((uint64_t)(v2 + v1) << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_b8 - v3;
    if (v1 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x20_64;
        v7 = (uint64_t)v1 << 4;
        v8 = 0;
        v5 = 0;
        do {
            v9 = v8 + 16;
            *(uint64_u *)(v4 + (v5 << 3)) = *(uint64_u *)(v6 + v8);
            v5 = v5 + 1;
            v8 = v9;
        } while (v7 != v8);
    }
    if (v2 != 0) {
        v10 = (struct s_1451d7610_32 *)a1->f0x60_64;
        v11 = (void *)v10 + (uint64_t)v2 * 24;
        do {
            v12 = v4 + ((uint64_t)(uint32_t)v5 << 3);
            if ((uint32_t)v5 == 0) {
                *(uint64_u *)v12 = v10->f0x0_64;
                v5 = (uint32_t)v5 + 1;
            } else {
                v13 = ((uint64_t)v10->f0x0_32 << 32) | v10->f0x4_32;
                v14 = v4;
                while ((((uint64_t)*(uint32_u *)v14 << 32) | *(uint32_u *)(v14 + 4)) != v13) {
                    v14 = v14 + 8;
                    if (v14 == v12) {
                        v5 = (uint32_t)v5 + 1;
                        *(uint64_u *)v12 = v10->f0x0_64;
                        break;
                    }
                }
            }
            v10 = (void *)v10 + 24;
        } while (v10 != v11);
    }
    if (__builtin_expect(!!((uint32_t)v5 == 0), 1)) {
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    *(ptr_u *)&local_a0[48] = a1;
    *(uint64_u *)&local_b8[8] = v4 + ((uint64_t)(uint32_t)v5 << 3);
    v15 = 0;
    do {
        v16 = *(uint64_u *)v4;
        v17 = (struct s_1451d7610_33 *)sub_144ec2f60(a1, v16);
        v18 = (struct s_1451d7610_34 *)sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, v16);
        v19 = (struct s_1451d7610_35 *)sub_1451d7f60(a1->f0x5c_32, a1->f0x60_64, v16);
        v20 = (struct s_1451d7610_34 *)(v18 != NULL ? (uint64_t)v18 : (uint64_t)v17 + 4);
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            if (v18 == NULL) goto continue_b23;
            v21 = v18->f0x6_8;
            if ((v21 & 1) != 0) {
                v22 = v21;
            } else {
                *(uint32_u *)local_a0 = 0;
                sub_144ec2e30(local_a0, 0.0f);
                a1 = *(ptr_u *)&local_a0[48];
                sub_144ec2e80(*(uint64_u *)&local_a0[48], v16, local_a0);
                v23 = *(uint32_u *)local_a0;
                v18->f0x0_32 = v23;
                v22 = v18->f0x6_8;
            }
            v18->f0x6_8 = v22 & 0xf1;
            if ((v21 & 2) == 0) goto continue_b23;
            v24 = *(uint64_u *)v4;
            v25 = sub_14031bf10(a1, v24);
            if (v25 == 0) goto continue_b23;
            ((fn_t)v25)(a1, v24);
        } else {
            v26 = v19->f0x8_f32;
            v27 = v19->f0x10_32;
            if (__builtin_expect(!!((v27 & 0x20) != 0), 0)) {
                sub_143d1dde0(a1, v16);
                v28 = __clobbered_rcx;
            } else {
                if (__builtin_expect(!!((v27 & 0x40) != 0), 0)) {
                    v29 = v20->f0x0_f32;
                    v30 = sub_144ec2d90(__noarg, v19->f0xc_32);
                    v31 = insert128(v30, as_u32(as_f32((uint32_t)v30) + v29), 0, 32);
                } else {
                    v31 = (uint128_t)as_u32(v26);
                }
                v32 = a1->f0x38_32;
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    v33 = (void *)a1->f0x40_64;
                    v34 = v16 >> 39;
                    *(uint64_u *)&local_a0[16] = ror64(v16, 32);
                    v35 = (uint8_t)(v16 >> 32) & 0x7f;
                    v36 = v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v37 = v34;
                    v38 = v32 - 1;
                    for (;;) {
                        v39 = v37 & v38;
                        v40 = v33 + (uint64_t)v39 * 464;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v36));
                        if (__builtin_expect(!!(v42 != 0), 0)) {
                            v43 = (uint16_t)v42;
                            for (;;) {
                                *(uint32_u *)&local_a0[32] = v38;
                                v44 = ctz32(v43);
                                *(ptr_u *)&local_a0[40] = v33;
                                v45 = v40 + ((uint64_t)v44 * 9 + (uint64_t)v44 * 18 + v44);
                                if (__builtin_expect(!!((((uint64_t)*(uint32_u *)(v45 + 16) << 32) | *(uint32_u *)(v45 + 20)) == *(uint64_u *)&local_a0[16]), 0)) {
                                    v46 = (v39 << 4) | v44;
                                    v47 = v44 & 0xf;
                                    v48 = (uint64_t)(v46 >> 4) * 464 + *(uint64_u *)&local_a0[40] + (v47 * 9 + v47 * 18 + v47);
                                    v49 = v46 != -1 ? v48 + 16 : 0;
                                    if (v46 == -1) {
                                        v26 = as_f32((uint32_t)v31);
                                        v28 = v32;
                                        goto break_b17;
                                    }
                                    v50 = v17->f0x0_32;
                                    if (__builtin_expect(!!(v50 != 0), 0)) {
                                        if (v50 == 1) {
                                            v51 = *(uint8_t *)(v48 + 40);
                                            if ((v51 & 2) == 0) {
                                                v26 = as_f32((uint32_t)v31);
                                            } else {
                                                v52 = *(float_u *)(v48 + 28);
                                                v26 = as_f32((int32_t)as_u32(v52) > (int32_t)v31 ? as_u32(v52) : (uint32_t)v31);
                                            }
                                            if ((v51 & 1) != 0) {
                                                v53 = *(float_u *)(v49 + 8);
                                                v26 = (int32_t)as_u32(v53) < (int32_t)as_u32(v26) ? v53 : v26;
                                            }
                                        } else {
                                            v26 = as_f32((uint32_t)v31);
                                        }
                                        a1 = *(ptr_u *)&local_a0[48];
                                    } else {
                                        v54 = *(uint8_t *)(v48 + 40);
                                        if ((v54 & 0xe) != 4 || (v54 & 1) != 0) {
                                            if ((v54 & 4) != 0) {
                                                v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) + *(float_u *)(v48 + 32)), 0, 32);
                                            }
                                            if ((v54 & 8) != 0) {
                                                v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) * *(float_u *)(v48 + 36)), 0, 32);
                                            }
                                            if ((v54 & 2) != 0) {
                                                v31 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(v48 + 28), as_f32((uint32_t)v31)));
                                            }
                                            if ((v54 & 1) != 0) {
                                                v31 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(v49 + 8), as_f32((uint32_t)v31)));
                                            }
                                            a1 = *(ptr_u *)&local_a0[48];
                                        } else {
                                            v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) + *(float_u *)(v48 + 32)), 0, 32);
                                        }
                                        v55 = v17->f0x8_f32;
                                        v26 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < v55), 0, 32), (uint128_t)as_u32(v55), (uint128_t)as_u32(f32_min_x86(v17->f0xc_f32, as_f32((uint32_t)v31)))));
                                    }
                                    v56 = *(ptr_u *)&local_a0[40];
                                    for (;;) {
                                        v57 = v34 & *(uint32_u *)&local_a0[32];
                                        v58 = v56 + (uint64_t)v57 * 464;
                                        v59 = *(uint128_t *)v58;
                                        v60 = movemask8x16(v_eq8x16(v59, v36));
                                        if (v60 != 0) {
                                            v61 = (uint16_t)v60;
                                            for (;;) {
                                                v62 = ctz32(v61);
                                                v63 = v58 + ((uint64_t)v62 * 9 + (uint64_t)v62 * 18 + v62);
                                                if (__builtin_expect(!!((((uint64_t)*(uint32_u *)(v63 + 16) << 32) | *(uint32_u *)(v63 + 20)) == *(uint64_u *)&local_a0[16]), 0)) {
                                                    v64 = (v57 << 4) | v62;
                                                    if (v64 == -1) {
                                                        v28 = v32;
                                                        goto break_b17;
                                                    }
                                                    v65 = v64 >> 4;
                                                    v66 = v65;
                                                    v67 = v62 & 0xf;
                                                    v68 = v32;
                                                    for (;;) {
                                                        v69 = v65;
                                                        *(ptr_u *)&local_a0[40] = v56;
                                                        v70 = v69 * 464;
                                                        v71 = v56 + v70;
                                                        v72 = *(uint128_t *)v71;
                                                        *(ptr_u *)&local_a0[16] = v71;
                                                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                                        v74 = v73 == 0 ? 16 : ctz32(v73);
                                                        if (v65 != v66) {
                                                            *(uint64_u *)&local_a0[24] = v15;
                                                            *(ptr_u *)&local_a0[32] = v19;
                                                            if (v74 == 0) {
                                                                v56 = *(ptr_u *)&local_a0[40];
                                                                a1 = *(ptr_u *)&local_a0[48];
                                                                v19 = *(ptr_u *)&local_a0[32];
                                                                v15 = *(uint64_u *)&local_a0[24];
                                                                break;
                                                            }
                                                            v75 = *(ptr_u *)&local_a0[16];
                                                            *(uint32_u *)&local_a0[12] = v68 + 0x1ffffff;
                                                            *(uint64_u *)&local_b8[16] = v74;
                                                            v76 = v75 + 16;
                                                            v77 = 0;
                                                            for (;;) {
                                                                v78 = (uint32_t)(v76->f0x0_64 >> 39) & *(uint32_u *)&local_a0[12];
                                                                *(uint32_u *)&local_a0[8] = (v66 < v78 ? (uint32_t)v68 : 0) + (v66 - v78);
                                                                if (*(uint32_u *)&local_a0[8] <= (v65 < v78 ? (uint32_t)v68 : 0) + (v65 - v78)) break;
                                                                v77 = v77 + 1;
                                                                if (*(uint64_u *)&local_b8[16] == v77) {
                                                                    v79 = v74;
                                                                    a1 = *(ptr_u *)&local_a0[48];
                                                                    v15 = *(uint64_u *)&local_a0[24];
                                                                    v19 = *(ptr_u *)&local_a0[32];
                                                                    goto L_b54;
                                                                }
                                                                v76 = (void *)v76 + 28;
                                                            }
                                                            v80 = v67;
                                                            v19 = *(ptr_u *)&local_a0[32];
                                                            v15 = *(uint64_u *)&local_a0[24];
                                                            v81 = *(uint64_u *)&local_a0[40] + (uint64_t)v66 * 464;
                                                            *(uint8_t *)(v80 + v81) = *(uint8_t *)(*(uint64_u *)&local_a0[16] + v77);
                                                            v82 = (void *)(v81 + (v80 * 9 + v80 * 18 + v80));
                                                            *(uint64_u *)(v82 + 16) = v76->f0x0_64;
                                                            *(uint32_u *)(v82 + 24) = v76->f0x8_32;
                                                            *(uint32_u *)(v82 + 28) = v76->f0xc_32;
                                                            *(uint8_t *)(v82 + 40) = v76->f0x18_8;
                                                            a1 = *(ptr_u *)&local_a0[48];
                                                            *(uint64_u *)(v82 + 32) = v76->f0x10_64;
                                                            v83 = (void *)a1->f0x40_64;
                                                            v84 = v83 + v70;
                                                            v85 = *(uint128_t *)v84;
                                                            *(ptr_u *)&local_a0[40] = v83;
                                                            *(ptr_u *)&local_a0[16] = v84;
                                                            v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                                            v79 = v86 != 0 ? ctz32(v86) : 16;
                                                        } else {
                                                            v79 = v74;
                                                            v77 = v67;
                                                        }
                                                        v87 = v79 - 1;
                                                        if (v87 != (uint32_t)v77) {
                                                            v88 = *(ptr_u *)&local_a0[16];
                                                            v89 = (uint32_t)v77;
                                                            *(uint8_t *)(v88 + v89) = *(uint8_t *)(v88 + v87);
                                                            v90 = v88 + ((uint64_t)v87 * 9 + (uint64_t)v87 * 18 + v87);
                                                            v91 = v88 + (v89 * 9 + v89 * 18 + v89);
                                                            *(uint64_u *)(v91 + 16) = *(uint64_u *)(v90 + 16);
                                                            *(uint64_u *)(v91 + 24) = *(uint64_u *)(v90 + 24);
                                                            *(uint8_t *)(v91 + 40) = *(uint8_t *)(v90 + 40);
                                                            *(uint64_u *)(v91 + 32) = *(uint64_u *)(v90 + 32);
                                                            *(uint64_u *)&local_a0[40] = a1->f0x40_64;
                                                            v66 = v69;
                                                            v67 = v87;
                                                        } else {
                                                            v66 = v69;
                                                            v67 = v77;
                                                        }
                                                    L_b54:
                                                        v56 = *(ptr_u *)&local_a0[40];
                                                        if ((uint32_t)v79 != 16) break;
                                                        v92 = a1->f0x38_32;
                                                        v65 = (v65 + 1) & (v92 - 1);
                                                        v68 = v92;
                                                    }
                                                    v28 = v67;
                                                    *(uint8_t *)(v56 + (uint64_t)v66 * 464 + v28) = 128;
                                                    a1->f0x3c_32 = a1->f0x3c_32 - 1;
                                                    goto break_b17;
                                                }
                                                v93 = (v61 - 1) & v61;
                                                if (v93 == 0) break;
                                                v61 = v93;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                                            v28 = v32;
                                            goto break_b17;
                                        }
                                        v34 = v57 + 1;
                                    }
                                }
                                v33 = *(ptr_u *)&local_a0[40];
                                v38 = *(uint32_u *)&local_a0[32];
                                v94 = (v43 - 1) & v43;
                                if (v94 == 0) break;
                                v43 = v94;
                            }
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                            v26 = as_f32((uint32_t)v31);
                            v28 = v32;
                            break;
                        }
                        v37 = v39 + 1;
                    }
                } else {
                    v26 = as_f32((uint32_t)v31);
                    v28 = v32;
                }
            }
        break_b17:
            if (__builtin_expect(!!(v18 == NULL), 0)) {
                v18 = (struct s_1451d7610_34 *)sub_14031bf30(a1, *(uint64_u *)v4, as_u32(v26));
                v95 = (v18->f0x6_8 & 0xfe) | (v17->f0x10_32 == 2);
                v18->f0x6_8 = v95;
                v96 = v95;
            } else {
                v18->f0x0_f32 = v26;
                v96 = v18->f0x6_8;
            }
            v97 = v19->f0x10_32;
            if ((v96 & 2) == 0) {
                v98 = v97 | 0x200;
                v19->f0x10_32 = v98;
                v99 = v98;
            } else {
                v99 = v97;
            }
            if (__builtin_expect(!!((v99 & 0x6000) != 0), 0)) {
                if ((v99 >> 13) & 1) {
                    *(uint8_t *)(*(uint64_u *)&local_a0[48] + 250) = 1;
                }
                a1 = *(ptr_u *)&local_a0[48];
                if ((v99 >> 14) & 1) {
                    a1->f0xfb_8 = 1;
                }
            }
            v100 = v18->f0x6_8 | 2;
            v18->f0x6_8 = v100;
            v101 = (v100 & 0xfb) | (v19->f0x11_8 & 4);
            v18->f0x6_8 = v101;
            v18->f0x6_8 = (v101 & 0xf7) | (((v19->f0x10_8 & 0x1e) == 0) << 3);
            v102 = a1->f0x48_32;
            v103 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v102 != 0), 0)) {
                v104 = (void *)a1->f0x50_64;
                v105 = v102 - 1;
                *(uint64_u *)&local_a0[24] = v15;
                *(ptr_u *)&local_a0[32] = v19;
                v106 = (uint8_t)(v103 >> 32) & 0x7f;
                v107 = v103 >> 39;
                for (;;) {
                    v108 = v107 & v105;
                    v109 = v104 + (uint64_t)v108 * 272;
                    v110 = *(uint128_t *)v109;
                    v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v111 != 0) {
                        v112 = ror64(v103, 32);
                        v113 = v109 + 16;
                        v114 = (uint16_t)v111;
                        do {
                            v115 = ctz32(v114);
                            v116 = v113 + (v115 << 4);
                            if ((((uint64_t)*(uint32_u *)v116 << 32) | *(uint32_u *)(v116 + 4)) != v112) goto continue_1451d7c61;
                            v19 = *(ptr_u *)&local_a0[32];
                            v117 = (v108 << 4) | v115;
                            v118 = ((v115 & 0xf) << 4) + ((uint64_t)v104 + (uint64_t)(v117 >> 4) * 272);
                            v119 = v117 != -1 ? v118 + 16 : 0;
                            if (__builtin_expect(!!(v117 == -1), 0)) {
                                a1 = *(ptr_u *)&local_a0[48];
                                v15 = *(uint64_u *)&local_a0[24];
                                goto L_b22;
                            }
                            v120 = *(uint32_u *)&g_14abbef40;
                            if ((v19->f0x11_8 & 2) != 0) {
                                *(uint32_u *)(v119 + 8) = v120;
                            }
                            *(uint32_u *)(v118 + 28) = v120;
                            v103 = *(uint64_u *)v4;
                            a1 = *(ptr_u *)&local_a0[48];
                            v19 = *(ptr_u *)&local_a0[32];
                            v15 = *(uint64_u *)&local_a0[24];
                            goto L_b22;
                        continue_1451d7c61:
                            v121 = (v114 - 1) & v114;
                            v114 = v121;
                        } while (v114 != 0);
                    }
                    if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                    v107 = v108 + 1;
                }
                a1 = *(ptr_u *)&local_a0[48];
                v19 = *(ptr_u *)&local_a0[32];
                v15 = *(uint64_u *)&local_a0[24];
            }
        L_b22:
            v122 = sub_1451d7fa0(a1, v103);
            if (v122 == 0) goto continue_b23;
            ((fn_t)v122)(a1, v103, (void *)v19 + 8);
        }
    continue_b23:
        v4 = v4 + 8;
        v15 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (v19 != NULL));
    } while (v4 != *(uint64_u *)&local_b8[8]);
    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
}

void *sub_1451d7f60(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = a1;
        v2 = ror64(a3, 32);
        v3 = (v1 << 3) + (v1 << 4);
        do {
            if ((((uint64_t)*(uint32_u *)a2 << 32) | *(uint32_u *)(a2 + 4)) == v2) {
                return a2;
            }
            a2 = a2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    a2 = NULL;
    return a2;
}

uint64_t sub_1451d7fa0(struct s_144ec2f60_0 *a1, uint64_t a2)
{
    struct s_1451d7fa0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1451d7fa0_32 *)sub_144ec2f60(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_64;
    }
    return v2;
}
