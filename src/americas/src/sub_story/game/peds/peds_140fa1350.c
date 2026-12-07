#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/peds/peds_1407c6c60.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140fa1350(void *a1, struct s_140fa1440_0 *a2)
{
    uint8_t local_878[16];
    uint8_t local_868[16];
    uint8_t local_858[16];
    uint8_t local_848[16];
    uint8_t local_838[512];
    uint8_t local_638[512];
    uint8_t local_438[512];
    uint8_t local_238[512];

    *(ptr_u *)&local_848[8] = local_238;
    *(uint64_u *)local_848 = 128;
    sub_140fa1680(a2, 0x37192355, 3, local_848);
    *(ptr_u *)&local_858[8] = local_438;
    *(uint64_u *)local_858 = 128;
    sub_140fa1440(a2, 0xae947435, local_858);
    *(ptr_u *)&local_868[8] = local_638;
    *(uint64_u *)local_868 = 128;
    sub_140fa1680(a2, 0x1c3b36d9, 3, local_868);
    *(ptr_u *)&local_878[8] = local_838;
    *(uint64_u *)local_878 = 128;
    sub_140fa1440(a2, 0x57385565, local_878);
    sub_140fa1b30(local_868, local_878, local_848, local_858, a1 + 712);
    return;
}

int32_t sub_140fa1440(struct s_140fa1440_0 *a1, uint32_t a2, struct s_140fa1440_2 *a3)
{
    uint32_t v1, v3, v6, v8, v11, v14, v16, v17, v19, v22;
    uint64_t v2, v7, v10, v13, v15, v18, v21, v24;
    void *v4, *v5, *v9, *v12, *v20, *v23;
    uint8_t local_458[512];
    uint8_t local_258[512];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    local_58 = a2;
    v1 = (uint32_t)sub_14006a9c0(a2);
    local_54 = v1;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = 0;
    } else {
        __chkstk();
        *(ptr_u *)&local_50[8] = local_258;
        *(uint64_u *)local_50 = 128;
        v3 = a1->f0x1fc_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x200_64;
            v5 = v4 + ((uint64_t)v3 << 3);
            v2 = 0;
            do {
                v6 = *(uint32_u *)*(uint64_u *)v4;
                v7 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
                if ((uint8_t)sub_1427a90c0(sub_1406d2a80((uint8_t)v7, v6), (uint8_t)v7, &local_58, &local_54, local_50) == 0) goto continue_b9;
                v8 = *(uint32_u *)&local_50[4];
                if (v8 != 0) {
                    v9 = *(ptr_u *)&local_50[8];
                    v10 = 0;
                    do {
                        v11 = a3->f0x4_32;
                        if (v11 >= a3->f0x0_32) {
                            v2 = (v2 & 0xffffffffffffff00) | 1;
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v12 = (void *)a3->f0x8_64;
                        a3->f0x4_32 = v11 + 1;
                        v13 = v10 + 1;
                        *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = *(uint32_u *)(v9 + (v10 << 2));
                        v10 = v13;
                    } while (v8 != v10);
                }
                *(uint32_u *)&local_50[4] = 0;
                v2 = (v2 & 0xffffffffffffff00) | 1;
            continue_b9:
                v4 = v4 + 8;
            } while (v4 != v5);
        }
        __chkstk();
        *(ptr_u *)&local_50[8] = local_458;
        *(uint64_u *)local_50 = 128;
        v14 = a1->f0x98_32;
        if (v14 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v15 = 0;
        do {
            v16 = (uint32_t)sub_144da2350(v15);
            v17 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v16 / 3) << 3) + 160) + (uint64_t)(v16 % 3) * 40 + 8);
            v18 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
            if ((uint8_t)sub_1427a8f10(sub_140065fb0((uint8_t)v18, v17), (uint8_t)v18, &local_58, &local_54, local_50) == 0) goto continue_b20;
            v19 = *(uint32_u *)&local_50[4];
            if (v19 != 0) {
                v20 = *(ptr_u *)&local_50[8];
                v21 = 0;
                do {
                    v22 = a3->f0x4_32;
                    if (v22 >= a3->f0x0_32) {
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v23 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v22 + 1;
                    v24 = v21 + 1;
                    *(uint32_u *)(v23 + ((uint64_t)v22 << 2)) = *(uint32_u *)(v20 + (v21 << 2));
                    v21 = v24;
                } while (v19 != v21);
            }
            *(uint32_u *)&local_50[4] = 0;
            v2 = (v2 & 0xffffffffffffff00) | 1;
        continue_b20:
            v15 = v15 + 1;
        } while (v15 != v14);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140fa1680(struct s_140fa1680_0 *a1, uint32_t a2, uint8_t a3, struct s_140fa1680_3 *a4)
{
    uint32_t v1, v4, v13, v14, v15, v18, v19, v20, v22, v24, v33, v34, v35, v38, v40, v49, v50, v51, v54,
        v55, v57, v59, v63, v65, v67;
    void *v2, *v3, *v12, *v16, *v17, *v32, *v36, *v37, *v48, *v52, *v53, *v60, *v64, *v66;
    uint64_t v5, v9, v11, v21, v23, v25, v29, v31, v42, v45, v47, v56, v58;
    struct s_140fa1680_32 *v6;
    uint16_t v7, v27, v43;
    struct s_140fa1680_33 *v8, *v10;
    struct s_140fa1680_34 *v26;
    struct s_140fa1680_35 *v28, *v30;
    int32_t v39;
    struct s_140fa1680_37 *v41;
    struct s_140fa1680_38 *v44, *v46;
    struct s_140fa1680_39 *v61;
    struct s_140fa1680_40 *v62;
    uint8_t local_61;
    uint64_t local_60;

    local_61 = a3;
    if (__builtin_expect(!!((a3 & 1) != 0), 1)) {
        v1 = a1->f0x1fc_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = (void *)a1->f0x200_64;
            v3 = v2 + ((uint64_t)v1 << 3);
            do {
                v4 = *(uint32_u *)*(uint64_u *)v2;
                do {
                    v5 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
                    v6 = (struct s_140fa1680_32 *)sub_1406d2a80((uint8_t)v5, v4);
                    if (v6 == NULL) break;
                    v7 = v6->f0x18_16;
                    if (v7 == 0) goto continue_b16;
                    v8 = (struct s_140fa1680_33 *)v6->f0x10_64;
                    v9 = v7;
                    v10 = v8;
                    do {
                        v11 = v9 >> 1;
                        v12 = (void *)v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 3);
                        v13 = *(uint32_u *)v12;
                        v9 = v13 >= a2 ? v11 : ~v11 + v9;
                        v10 = (struct s_140fa1680_33 *)(v13 < a2 ? (uint64_t)v12 + 24 : (uint64_t)v10);
                    } while ((int64_t)v9 > 0);
                    if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v7 * 24 || v10->f0x0_32 != a2) goto continue_b16;
                    v14 = v10->f0xc_32;
                    if (v14 == 0) goto continue_b16;
                    v15 = a4->f0x4_32;
                    v16 = (void *)v10->f0x10_64;
                    v17 = (void *)a4->f0x8_64;
                    local_60 = (uint64_t)v6;
                    v18 = v15 + v14;
                    if (v18 > a4->f0x0_32) {
                        if (v15 != 0) {
                            memcpy(0, v17, (uint64_t)v15 << 2);
                        }
                        a4->f0x0_32 = v18;
                    }
                    memcpy(v17 + ((uint64_t)v15 << 2), v16, (uint64_t)v14 << 2);
                    a4->f0x4_32 = a4->f0x4_32 + v14;
                continue_b16:
                    v19 = v6->f0x4_32;
                    v4 = v19;
                } while (v4 != 0);
                v2 = v2 + 8;
            } while (v2 != v3);
        }
    }
    if ((a3 & 2) != 0) {
        v20 = a1->f0x98_32;
        if (v20 != 0) {
            v21 = 0;
            do {
                v22 = (uint32_t)sub_144da2350(v21);
                v23 = *(uint64_u *)((void *)a1 + ((uint64_t)(v22 / 3) << 3) + 160) + (uint64_t)(v22 % 3) * 40;
                v24 = *(uint32_u *)*(uint64_u *)(v23 + 8);
                v25 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
                v26 = (struct s_140fa1680_34 *)sub_140065fb0((uint8_t)v25, v24);
                if (v26 == NULL) goto continue_b52;
                local_60 = v23;
                do {
                    v27 = v26->f0x38_16;
                    if (v27 != 0) {
                        v28 = (struct s_140fa1680_35 *)v26->f0x30_64;
                        v29 = v27;
                        v30 = v28;
                        do {
                            v31 = v29 >> 1;
                            v32 = (void *)v30 + ((v31 + (v29 & 0xfffffffffffffffe)) << 3);
                            v33 = *(uint32_u *)v32;
                            v29 = v33 >= a2 ? v31 : ~v31 + v29;
                            v30 = (struct s_140fa1680_35 *)(v33 < a2 ? (uint64_t)v32 + 24 : (uint64_t)v30);
                        } while ((int64_t)v29 > 0);
                        if (__builtin_expect(!!((uint64_t)v30 != (uint64_t)v28 + (uint64_t)v27 * 24 && v30->f0x0_32 == a2), 1)) {
                            v34 = v30->f0xc_32;
                            if (v34 != 0) {
                                v35 = a4->f0x4_32;
                                v36 = (void *)v30->f0x10_64;
                                v37 = (void *)a4->f0x8_64;
                                v38 = v35 + v34;
                                if (v38 > a4->f0x0_32) {
                                    if (v35 != 0) {
                                        memcpy(0, v37, (uint64_t)v35 << 2);
                                    }
                                    a4->f0x0_32 = v38;
                                }
                                memcpy(v37 + ((uint64_t)v35 << 2), v36, (uint64_t)v34 << 2);
                                a4->f0x4_32 = a4->f0x4_32 + v34;
                            }
                        }
                    }
                    v39 = v26->f0xc_32;
                    if (v39 >= 1) {
                        v40 = *(uint32_u *)(*(uint64_u *)v23 + 60);
                        v41 = (struct s_140fa1680_37 *)v26->f0x10_64;
                        v42 = v39;
                        while (v41->f0x0_32 != v40) {
                            if (v42 == 1) goto L_b50;
                            v41 = (void *)v41 + 184;
                            v42 = v42 - 1;
                        }
                        v43 = v41->f0xb0_16;
                        if (v43 != 0) {
                            v44 = (struct s_140fa1680_38 *)v41->f0xa8_64;
                            v45 = v43;
                            v46 = v44;
                            do {
                                v47 = v45 >> 1;
                                v48 = (void *)v46 + ((v47 + (v45 & 0xfffffffffffffffe)) << 3);
                                v49 = *(uint32_u *)v48;
                                v45 = v49 >= a2 ? v47 : ~v47 + v45;
                                v46 = (struct s_140fa1680_38 *)(v49 < a2 ? (uint64_t)v48 + 24 : (uint64_t)v46);
                            } while ((int64_t)v45 > 0);
                            if ((uint64_t)v46 != (uint64_t)v44 + (uint64_t)v43 * 24 && v46->f0x0_32 == a2) {
                                v50 = v46->f0xc_32;
                                if (v50 != 0) {
                                    v51 = a4->f0x4_32;
                                    v52 = (void *)v46->f0x10_64;
                                    v53 = (void *)a4->f0x8_64;
                                    v54 = v51 + v50;
                                    if (v54 > a4->f0x0_32) {
                                        if (v51 != 0) {
                                            memcpy(0, v53, (uint64_t)v51 << 2);
                                        }
                                        a4->f0x0_32 = v54;
                                    }
                                    memcpy(v53 + ((uint64_t)v51 << 2), v52, (uint64_t)v50 << 2);
                                    a4->f0x4_32 = a4->f0x4_32 + v50;
                                }
                            }
                        }
                    }
                L_b50:
                    v55 = v26->f0x4_32;
                    if (v55 == 0) break;
                    v56 = sub_14537e320(a1->f0x8c_32, a1->f0x90_64);
                    v26 = (struct s_140fa1680_34 *)sub_140065fb0((uint8_t)v56, v55);
                } while (v26 != NULL);
            continue_b52:
                v21 = v21 + 1;
            } while (v21 != v20);
        }
    }
    if ((a3 & 4) == 0) {
        return;
    }
    v57 = a1->f0x98_32;
    if (v57 == 0) {
        return;
    }
    v58 = 0;
    do {
        v59 = (uint32_t)sub_144da2350(v58);
        v60 = *(ptr_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v59 / 3) << 3) + 160) + (uint64_t)(v59 % 3) * 40 + 24);
        if (v60 == NULL) goto continue_b65;
        v61 = *(ptr_u *)v60;
        if (v61 == NULL) goto continue_b65;
        v62 = (struct s_140fa1680_40 *)sub_140874510(v61->f0x1c_16, a2);
        if (v62 == NULL) goto continue_b65;
        v63 = v62->f0x4_32;
        if (v63 == 0) goto continue_b65;
        v64 = (void *)v62->f0x8_64;
        v66 = (void *)a4->f0x8_64;
        v65 = a4->f0x4_32;
        v67 = v65 + v63;
        if (v67 > a4->f0x0_32) {
            if (v65 != 0) {
                local_60 = (uint64_t)v64;
                memcpy(0, v66, (uint64_t)v65 << 2);
            }
            a4->f0x0_32 = v67;
        }
        memcpy(v66 + ((uint64_t)v65 << 2), v64, (uint64_t)v63 << 2);
        a4->f0x4_32 = a4->f0x4_32 + v63;
    continue_b65:
        v58 = v58 + 1;
    } while (v57 != v58);
    return;
}

void sub_140fa1b30(struct s_140fa1b30_0 *a1, struct s_140fa1b30_1 *a2, struct s_140fa1b30_2 *a3, struct s_140fa1b30_3 *a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1, *v5, *v12, *v15, *v19, *v28, *v35;
    uint32_t v2, v3, v4, v7, v18, v20, v26, v27, v30, v34, v36;
    uint64_t v6, v13, v14, v24, v29, v40;
    float v8, v9, v16, v31, v32;
    struct s_140fa1b30_32 *v10;
    uint16_t v11;
    struct s_140fa1b30_33 *v17;
    int32_t v21, v22, v37, v38;
    uint128_t v23, v39;
    uint8_t v25;
    struct s_140fa1b30_34 *v33;
    uint32_t local_ec;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 != NULL), 1)) {
        if (a2 == NULL) {
            local_ec = 0;
            v2 = 0;
        } else {
            v3 = a2->f0x4_32;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                local_ec = 0;
                v2 = 0;
            } else {
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_32 == v3);
                local_ec = v2;
            }
        }
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            v7 = v4;
            do {
                if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                    v8 = 1.0f;
                } else {
                    v9 = (float)*(int32_u *)(a2->f0x8_64 + (v6 << 2)) * 0.01f;
                    v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
                }
                v10 = (struct s_140fa1b30_32 *)sub_14278c020(*(uint32_u *)(v5 + (v6 << 2)));
                if (v10 == NULL) goto continue_b17;
                v11 = v10->f0x10_16;
                if (v11 == 0) goto continue_b17;
                v12 = (void *)v10->f0x8_64;
                v13 = (uint32_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = v12 + v14;
                    v16 = v8 * *(float_u *)(v15 + 4);
                    v17 = (struct s_140fa1b30_33 *)sub_140eca500(*(uint32_u *)v15);
                    if (v17 == NULL) goto continue_b15;
                    v18 = v17->f0x4c_32;
                    if (v18 != 0) {
                        v19 = v1 + ((uint64_t)v17->f0x50_8 << 2);
                        v20 = *(uint32_u *)v19;
                        v21 = v20 >> 24;
                        v22 = v20 & 0xff;
                        v23 = v_lshrv32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
                        v24 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(insert128((uint128_t)(v18 >> 8), v18, 32, 32) & 0xff000000ff, v23)), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v_sitof32x4(v23))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                        *(uint32_u *)v19 = (uint32_t)(v24 >> 32) | ((uint32_t)v24 | ((f32_to_i32_trunc(f32_fma(v16, (float)(int32_t)((v18 >> 24) - v21), (float)v21)) << 24) | (f32_to_i32_trunc(f32_fma(v16, (float)(int32_t)(((v18 >> 16) & 0xff) - v22), (float)v22)) & 0xff)));
                    }
                continue_b15:
                    v14 = v14 + 8;
                } while (v13 != v14);
                v7 = a1->f0x4_32;
            continue_b17:
                v6 = v6 + 1;
            } while (v6 < v7);
            rsi = 255;
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return;
    }
    if (a4 == NULL) {
        v25 = 0;
    } else {
        v26 = a4->f0x4_32;
        if (v26 == 0) {
            v25 = 0;
        } else {
            v25 = a3->f0x4_32 == v26;
        }
    }
    v27 = a3->f0x4_32;
    if (v27 == 0) {
        return;
    }
    v28 = (void *)a3->f0x8_64;
    v29 = 0;
    v30 = v27;
    do {
        if (v25 == 0) {
            v31 = 1.0f;
        } else {
            v32 = (float)*(int32_u *)(a4->f0x8_64 + (v29 << 2)) * 0.01f;
            v31 = as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32)));
        }
        v33 = (struct s_140fa1b30_34 *)sub_140eca500(*(uint32_u *)(v28 + (v29 << 2)));
        if (v33 == NULL) goto continue_b30;
        v34 = v33->f0x4c_32;
        if (v34 != 0) {
            v35 = v1 + ((uint64_t)v33->f0x50_8 << 2);
            v36 = *(uint32_u *)v35;
            v37 = v36 >> 24;
            v38 = v36 & 0xff;
            v39 = v_lshrv32x4(v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v40 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(insert128((uint128_t)(v34 >> 8), v34, 32, 32) & 0xff000000ff, v39)), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v_sitof32x4(v39))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            *(uint32_u *)v35 = (uint32_t)(v40 >> 32) | ((uint32_t)v40 | ((f32_to_i32_trunc(f32_fma(v31, (float)(int32_t)((v34 >> 24) - v37), (float)v37)) << 24) | (f32_to_i32_trunc(f32_fma(v31, (float)(int32_t)(((v34 >> 16) & 0xff) - v38), (float)v38)) & 0xff)));
            v30 = a3->f0x4_32;
        }
    continue_b30:
        v29 = v29 + 1;
    } while (v29 < v30);
    return;
}
