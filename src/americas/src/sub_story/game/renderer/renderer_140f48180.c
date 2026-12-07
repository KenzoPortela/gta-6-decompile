#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13380.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140f48180(uint64_t a1, uint64_t a2)
{
    uint8_t v1, v59, v61, v67;
    uint64_t v2, v3, v5, v6, v8, v9, v18, v20, v23, v24, v25, v27, v32, v33, v34, v38, v39, v42, v45,
        v46, v47, v54, v55, v56, v57, v58, v65, v71, v75, v77;
    void *v4, *v13, *v16, *v17;
    uint32_t v7, v10, v11, v12, v14, v15, v19, v21, v22, v28, v30, v36, v37, v40, v43, v44, v49, v50,
        v51, v63, v64, v66, v69, v70, v74, v76, v78, v79;
    int32_t v26, v29, v73;
    uint128_t v31, v35, v41, v52, v53, v72;
    struct s_140f48180_32 *v48;
    struct s_140f48180_33 *v60;
    struct s_140f48180_34 *v62;
    struct s_140f48180_35 *v68;
    uint8_t local_1cd8[64];
    uint8_t local_1c98[32];
    uint8_t local_1c78[1032];
    uint8_t local_1868[6144];

    __chkstk();
    sub_140f486d0();
    v1 = *(uint8_t *)&g_14abbe2e0;
    *(uint32_u *)&g_14ab90208 = 0;
    if (v1 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    *(uint64_u *)&local_1c78[1024] = 128;
    memset(local_1c78, (a2 & 0xffffffffffffff00) | 255, 1024);
    v2 = *(uint64_u *)&g_14ab83ef0 + 31;
    v3 = v2 >> 5;
    if ((uint32_t)(v2 >> 5) != 0) {
        v4 = *(ptr_u *)&g_14ab83ed8;
        v5 = 0;
        v6 = 0;
        v7 = 127;
        v8 = v3 & 0xffffffff;
        do {
            v9 = v5 << 2;
            v10 = ctz32(*(uint32_u *)(v4 + v9));
            if (v10 >= 32) goto continue_b6;
            v11 = (uint32_t)v5 << 5;
            v12 = v10;
            v13 = *(ptr_u *)&g_14ab83ed0;
            v14 = 0xffffffff;
            for (;;) {
                v15 = v12 | v11;
                v16 = v13 + (uint64_t)v15 * 592;
                if (__builtin_expect(!!((*(uint8_t *)(v16 + 292) & 1) != 0 && (*(uint8_t *)(v16 + 576) & 2) != 0), 1)) {
                    v17 = v16 + 196;
                    if (__builtin_expect(!!(*(uint32_u *)v17 != 6), 0)) {
                        v18 = *(uint64_u *)&g_14ab83ef0;
                        *(uint64_u *)&local_1cd8[40] = v6;
                        *(uint32_u *)&local_1cd8[36] = v7;
                        v19 = *(uint32_u *)(v16 + 144);
                        *(uint32_u *)&local_1cd8[32] = v18 > v15 ? v15 : 0xffffffff;
                        v20 = sub_144de7c70(v19);
                        sub_1410cdd50(v16, local_1c98);
                        v13 = *(ptr_u *)&g_14ab83ed0;
                        if (__builtin_expect(!!(v20 != 0), 0)) {
                            v21 = *(uint32_u *)v17;
                            if (v21 - 7 <= 3 || v21 == 2) {
                                v22 = *(uint64_u *)&local_1cd8[40];
                                if (__builtin_expect(!!(v22 != 0), 0)) {
                                    *(uint64_u *)&local_1cd8[56] = v8;
                                    v23 = v22;
                                    *(ptr_u *)&local_1cd8[48] = v13;
                                    v24 = (uint64_t)local_1868;
                                    v25 = 0;
                                    for (;;) {
                                        if ((uint8_t)sub_140f487d0(*(uint64_u *)v24, v16) != 0) break;
                                        v25 = v25 + 1;
                                        if (v23 == v25) {
                                            v22 = *(uint64_u *)&local_1cd8[40];
                                            v13 = *(ptr_u *)&local_1cd8[48];
                                            v8 = *(uint64_u *)&local_1cd8[56];
                                            goto L_b39;
                                        }
                                        v24 = v24 + 48;
                                    }
                                    v26 = v25;
                                    do {
                                        v27 = (uint64_t)local_1cd8 + ((int64_t)v26 << 3) + 100;
                                        v28 = *(uint32_u *)v27;
                                        v26 = v28;
                                    } while (v26 != -1);
                                    v29 = *(uint32_u *)&local_1cd8[36];
                                    v30 = *(uint32_u *)&local_1cd8[32];
                                    v31 = *(uint128_t *)local_1c98;
                                    v6 = *(uint64_u *)&local_1cd8[40];
                                    v13 = *(ptr_u *)&local_1cd8[48];
                                    *(uint32_u *)v27 = v29;
                                    *(uint32_u *)(local_1cd8 + ((int64_t)v29 << 3) + 96) = v30;
                                    v8 = *(uint64_u *)&local_1cd8[56];
                                    v32 = (uint64_t)local_1868 + v25 * 48;
                                    v33 = v32 + 16;
                                    *(uint128_t *)v33 = v_fmin_x86_32x4(v31, *(uint128_u *)v33);
                                    v34 = v32 + 32;
                                    *(uint128_t *)v34 = v_fmax_x86_32x4(*(uint128_t *)&local_1c98[16], *(uint128_u *)v34);
                                    v7 = v29 - 1;
                                    goto L_b21;
                                }
                                v23 = 0;
                            L_b39:
                                v35 = *(uint128_t *)&local_1c98[16];
                                v36 = *(uint32_u *)&local_1cd8[32];
                                v7 = *(uint32_u *)&local_1cd8[36];
                                v37 = v22 + 1;
                                *(uint32_u *)&local_1c78[1028] = v37;
                                *(uint32_u *)(local_1cd8 + ((int64_t)(int32_t)v22 << 3) + 96) = v36;
                                v38 = (uint64_t)local_1868;
                                v6 = v37;
                                goto L_b20;
                            }
                        }
                        v39 = *(uint64_u *)&local_1cd8[40];
                        v35 = *(uint128_t *)&local_1c98[16];
                        *(uint32_u *)(local_1cd8 + ((int64_t)(int32_t)v39 << 3) + 96) = *(uint32_u *)&local_1cd8[32];
                        v7 = *(uint32_u *)&local_1cd8[36];
                        v40 = v39 + 1;
                        *(uint32_u *)&local_1c78[1028] = v40;
                        v23 = (uint32_t)v39;
                        v38 = (uint64_t)local_1868;
                        v6 = v40;
                    L_b20:
                        v41 = *(uint128_t *)local_1c98;
                        v42 = v38 + v23 * 48;
                        *(ptr_u *)v42 = v16;
                        *(uint128_t *)(v42 + 16) = v41;
                        *(uint128_t *)(v42 + 32) = v35;
                    L_b21:
                        v4 = *(ptr_u *)&g_14ab83ed8;
                    }
                }
                v43 = v14 & ~((uint32_t)1 << (v12 & 0x1f));
                v44 = ctz32(*(uint32_u *)(v4 + v9) & v43);
                if (v44 > 31) break;
                v12 = v44;
                v14 = v43;
            }
        continue_b6:
            v5 = v5 + 1;
        } while (v5 != v8);
    }
    v45 = 0;
    v46 = *(uint32_u *)&g_14ab90004;
    for (;;) {
        if (*(uint32_u *)(local_1cd8 + (v45 << 3) + 96) == -1) break;
        v47 = (uint64_t)local_1cd8 + v45 * 48;
        v48 = *(ptr_u *)(v47 + 1136);
        v49 = v48->f0x124_32;
        v50 = ((v49 >> 22) & 4) | ((v49 >> 19) & 0x18);
        if (v50 == 0) goto continue_b34;
        v51 = *(uint32_u *)&g_14ab91274;
        v52 = *(uint128_t *)(v47 + 1152);
        v53 = *(uint128_t *)(v47 + 1168);
        v54 = (uint64_t)v51 << 6;
        *(uint32_u *)&g_14ab91274 = v51 + 1;
        v55 = v54 + (uint64_t)g_14ab912a0;
        *(uint128_t *)v55 = 0;
        v56 = v54 + (uint64_t)g_14ab912b0;
        *(uint64_u *)v56 = 0x1ffff;
        v57 = v54 + (uint64_t)g_14ab912b8;
        *(uint16_u *)v57 = 0;
        v58 = v54 + (uint64_t)g_14ab912bc;
        v59 = *(uint8_t *)v58 & 0xfc;
        *(uint8_t *)v58 = v59;
        *(uint128_t *)(g_14ab91280 + v54) = v52;
        *(uint128_t *)(g_14ab91290 + v54) = v53;
        v60 = (struct s_140f48180_33 *)sub_144de7c70(v48->f0x90_32);
        if (__builtin_expect(!!(v60 != NULL), 0)) {
            v61 = v60->f0x30_8;
            v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v61 << 3));
            v63 = (uint32_t)v61 & 0x1f;
            v64 = (uint32_t)(((uint64_t)v60 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
            v65 = (uint64_t)v64 << 2;
            v66 = *(uint32_u *)(v62->f0x28_64 + v65) << 5;
            *(uint32_u *)v56 = (v63 << 17) | (v66 & 0xffc00000) | v64;
            if (__builtin_expect(!!(v64 == 0x1ffff), 0)) {
                v67 = 0;
            } else {
                v68 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v63 << 3));
                if (__builtin_expect(!!(v68 == NULL), 0)) {
                    v67 = 0;
                } else {
                    v69 = v68->f0x30_32;
                    v70 = *(uint32_u *)(v68->f0x28_64 + v65);
                    v67 = (v68->f0x0_64 != 0) & ((((v66 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0);
                }
            }
        } else {
            v67 = 0;
        }
        *(uint8_t *)v58 = v67 | v59;
        *(uint32_u *)(g_14ab912b4 + v54) = v50;
        v71 = ((uint64_t)(uint32_t)v46 << 2) + (uint64_t)g_14ab90008;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abb32a8 * 0.001f), 0, 32),   &v72);
        *(uint16_u *)(g_14ab912ba + v54) = v72;
        *(uint64_u *)v55 = v71;
        v73 = v45;
        v74 = 0;
        do {
            v75 = (uint64_t)local_1cd8 + ((int64_t)v73 << 3);
            v76 = *(uint32_u *)(v75 + 100);
            v77 = v46 + v74;
            *(uint32_u *)(g_14ab90008 + ((uint64_t)(uint32_t)v77 << 2)) = *(uint32_u *)(v75 + 96);
            v78 = v74 + 1;
            v73 = v76;
            v74 = v78;
        } while (v73 != -1);
        v79 = v77 + 1;
        *(uint32_u *)&g_14ab90004 = v79;
        *(uint16_u *)v57 = v78;
        v46 = v79;
    continue_b34:
        if (v45 == 127) break;
        v45 = v45 + 1;
    }
    sub_140f48700();
    return;
}

int32_t sub_140f486d0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14abb3364, 0);
    *(uint64_u *)&g_14ab90000 = 128;
    *(uint64_u *)&g_14ab91270 = 2176;
    *(uint32_u *)&g_14abb6368 = 0;
    return v1;
}

void sub_140f48700(void)
{
    struct s_140f48700_32 *v1, *v2, *v3, *v4, *v5;
    struct s_140f48700_33 *v6;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct s_140f48700_32 *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        for (;;) {
            if (__builtin_expect(!!((v1->f0x2e9_8 & 0x20) != 0 && (v1->f0x2ea_8 & 8) != 0), 0)) {
                sub_140f48c40(v1);
            }
            v3 = (struct s_140f48700_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v1 = v3;
                for (;;) {
                    v4 = (struct s_140f48700_32 *)v1->f0x10_64;
                    if (v4 == NULL) break;
                    v1 = v4;
                }
            } else {
                v5 = v1;
                for (;;) {
                    v1 = (struct s_140f48700_32 *)v5->f0x18_64;
                    if (v1 == NULL) goto break_b1;
                    if ((uint64_t)v5 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                    v5 = v1;
                }
            }
        }
    }
break_b1:
    sub_1402c59f0(local_10);
    sub_140347fd0(&local_10, &g_14ab509d0);
    v6 = *(ptr_u *)&g_14ab509f8;
    while (v6 != NULL) {
        sub_140f48900(v6);
        v6 = (struct s_140f48700_33 *)v6->f0x170_64;
    }
    sub_1402c59f0(local_10);
    return;
}

int8_t sub_140f487d0(struct s_140f487d0_0 *a1, struct s_140f487d0_1 *a2)
{
    uint32_t v1, v2, v7, v8, v10, v11, v12, v13, v14;
    bool v3;
    uint8_t v4;
    struct s_140f487d0_32 *v5;
    struct s_140f487d0_33 *v6;
    uint64_t v9;

    v1 = a1->f0xc4_32;
    v2 = a2->f0xc4_32;
    v3 = v1 == v2;
    v4 = v1 != 11;
    if (v2 != 2 && v1 != 2) {
        if ((v4 & v3) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(v1 == 5), 0)) {
        v5 = (struct s_140f487d0_32 *)a1->f0xb8_64;
        v6 = (struct s_140f487d0_33 *)a2->f0xb8_64;
        if (((v6 == NULL) | (v5 == NULL)) != 0) {
            return 0;
        }
        if ((v5->f0xa4_8 & 2) == 0 || (v6->f0xa4_8 & 2) == 0) {
            return 0;
        }
    }
    v7 = a1->f0x90_32;
    v8 = a2->f0x90_32;
    if (v7 != v8) {
        v9 = sub_140f48ba0(v7);
        if (v9 != sub_140f48ba0(v8)) {
            return 0;
        }
    }
    v10 = a1->f0xa0_32;
    v11 = a2->f0xa0_32;
    if (__builtin_expect(!!(v10 == v11), 1)) {
        v13 = a1->f0x124_32;
        v12 = a2->f0x124_32;
        if (((v12 ^ v13) & 0x1c19440) != 0 || !(((v13 & 0x204) == 0) ^ ((v12 & 0x204) != 0))) {
            return 0;
        }
        v14 = a1->f0x5c_32;
        return v14 == a2->f0x5c_32;
    }
    if (sub_1410cdb50(v10) != 0) {
        if (__builtin_expect(!!((a1->f0x125_8 & 8) == 0), 0)) {
            if (sub_1410cdb50(v11) != 0 && (a2->f0x125_8 & 8) == 0) {
                return 0;
            }
        }
    }
    v12 = a2->f0x124_32;
    v13 = a1->f0x124_32;
    if (((v12 ^ v13) & 0x1c19440) != 0 || !(((v13 & 0x204) == 0) ^ ((v12 & 0x204) != 0))) {
        return 0;
    }
    v14 = a1->f0x5c_32;
    return v14 == a2->f0x5c_32;
}

void sub_140f48900(struct s_140f48900_0 *a1)
{
    uint32_t v1, v2, v3, v4, v13, v14;
    bool v5;
    float v6;
    struct s_140f48900_32 *v7, *v9;
    struct s_140f48900_33 *v8;
    uint128_t v10, v11;
    void *v12;
    uint64_t v15, v16;
    uint8_t local_c8[96];

    if ((a1->f0x160_8 & 1) != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x3c_32;
    } else {
        if (a1->f0x88_32 == 0) {
            return;
        }
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = a1->f0x3c_32;
        if (v3 < v4) {
            return;
        }
        v1 = v3;
        v2 = v4;
    }
    v5 = v1 < v2;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = *(float_u *)&g_14abbef4c;
    } else {
        v6 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abb32a8 * 0.001f;
    }
    v7 = (struct s_140f48900_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (v5) {
            for (;;) {
                v8 = (struct s_140f48900_33 *)v7->f0x60_64;
                if (v8 != NULL && v7->f0x78_32 != 0) break;
                v7 = (struct s_140f48900_32 *)v7->f0x0_64;
                if (v7 == NULL) goto L_b17;
            }
        } else {
            for (;;) {
                v8 = (struct s_140f48900_33 *)v7->f0x60_64;
                if (v8 != NULL) break;
                v7 = (struct s_140f48900_32 *)v7->f0x0_64;
                if (v7 == NULL) goto L_b17;
            }
        }
        v9 = (struct s_140f48900_32 *)a1->f0x80_64;
        if (v9 == NULL) {
            v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                sub_1406f5e70((void *)v9 + 16, local_c8, 0);
                v9 = (struct s_140f48900_32 *)v9->f0x0_64;
                v10 = v_fmin_x86_32x4(*(uint128_t *)local_c8, v10);
                v11 = v_fmax_x86_32x4(*(uint128_t *)&local_c8[16], v11);
            } while (v9 != NULL);
        }
        v12 = (void *)a1->f0x90_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            for (;;) {
                sub_1406f5e70(v12 + 16, local_c8, 0);
                v12 = *(ptr_u *)v12;
                v10 = v_fmin_x86_32x4(*(uint128_t *)local_c8, v10);
                v11 = v_fmax_x86_32x4(*(uint128_t *)&local_c8[16], v11);
                if (v12 == NULL) break;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v11)) & 7) == 0) {
            *(uint128_t *)local_c8 = v10;
            *(uint128_t *)&local_c8[16] = v11;
            *(uint128_t *)&local_c8[32] = 0;
            *(uint64_u *)&local_c8[80] = 0;
            *(uint64_u *)&local_c8[88] = 0x600000000;
            v13 = v8->f0x124_32 >> 22;
            v14 = (v13 & 4) + ((uint64_t)(v13 & 3) << 3);
            v15 = v5 ? (uint64_t)sub_143a13380 : (uint64_t)sub_141763750;
            v16 = sub_140f48b70(a1);
            sub_140f49050(local_c8, a1, (uint16_t)v16, 0, v6, v14, v15);
        }
    }
L_b17:
    if (__builtin_expect(!!(v5), 0)) {
        return;
    }
    a1->f0x3c_32 = *(uint32_u *)&g_14abb32a8 + *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_140f48b70(struct s_140f48b70_0 *a1)
{
    struct s_140f48b70_32 *v1;
    uint32_t v2;

    v1 = (struct s_140f48b70_32 *)a1->f0x90_64;
    v2 = a1->f0x88_32;
    for (; v1 != NULL; v2 = v2 + ((v1->f0x110_8 & 0xa) == 2), v1 = v1->f0x0_64) {
    }
    return v2;
}

uint64_t sub_140f48ba0(uint32_t a1)
{
    struct s_140f48ba0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140f48ba0_33 *v4;
    uint32_t local_14;

    v1 = (struct s_140f48ba0_32 *)sub_144de7c70(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    sub_145108360(a1, &local_14);
    v2 = local_14;
    if ((v2 & 0x3e0000) == 0x40000) {
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abbe7d0;
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

void sub_140f48c40(struct s_140f48c40_0 *a1)
{
    struct s_140f48c40_32 *v1;
    uint32_t v2, v3, v18, v23, v24, v27, v30;
    float v4;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v32, v33, v34, v35, v36, v37;
    struct s_140f48c40_33 *v17;
    uint8_t v19;
    struct s_140f48c40_34 *v20;
    struct s_140f48c40_35 *v25, *v28;
    struct s_140f48c40_36 *v26, *v29;
    struct s_140f49050_3 *v31;
    uint32_t local_13c;
    uint8_t local_138[48];
    uint8_t local_108[96];

    v1 = (struct s_140f48c40_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x2c4_32;
    local_13c = v2;
    if (v2 < v3) {
        v4 = *(float_u *)&g_14abbef4c;
    } else {
        v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abb32a8 * 0.001f;
    }
    VCALL(v1, 71)(v1, local_138);
    if (__builtin_expect(!!((uint8_t)sub_1406f1b70(a1) != 0), 0)) {
        v5 = (void *)v1->f0x20_64;
        if (v5 != NULL) {
            *(uint128_t *)local_138 = *(uint128_t *)(v5 + 48);
            *(uint128_t *)&local_138[16] = *(uint128_t *)(v5 + 64);
            sub_140ddbd80(a1->f0x270_32, a1->f0x2c0_32, local_108);
            v7 = *(uint128_t *)&local_138[16];
            v6 = *(uint128_t *)local_138;
            v8 = *(uint128_t *)local_108;
            v9 = *(uint128_t *)&local_108[16];
            v10 = *(uint128_t *)&local_108[32];
            v11 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v12 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint32_t)v11;
            v14 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
            v15 = (uint32_t)v12;
            v16 = v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            *(uint128_t *)local_138 = v_fsub32x4(v14, v16);
            *(uint128_t *)&local_138[16] = v_fadd32x4(v14, v16);
        }
    }
    v17 = (struct s_140f48c40_33 *)a1->f0x258_64;
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        v18 = local_13c;
        *(ptr_u *)&local_138[40] = v1;
        v19 = (v18 < v3) << 4;
        do {
            if ((v17->f0x18_8 & 2) == 0) goto continue_b17;
            v20 = (struct s_140f48c40_34 *)v17->f0x0_64;
            if (v20 == NULL) goto continue_b17;
            if (__builtin_expect(!!(local_13c < v3), 0)) {
                v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v22 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v23 = 0;
                v24 = 0;
                do {
                    v25 = (struct s_140f48c40_35 *)v20->f0x0_64;
                    if (v25->f0x78_32 == 0) goto continue_b25;
                    v26 = (struct s_140f48c40_36 *)v25->f0x60_64;
                    sub_1406f5d20(v25, local_108, 0, 1);
                    v21 = v_fmin_x86_32x4(*(uint128_t *)local_108, v21);
                    v22 = v_fmax_x86_32x4(*(uint128_t *)&local_108[16], v22);
                    if (v26 != NULL) {
                        v27 = v26->f0x124_32;
                        v23 = v23 + 1;
                        v24 = v24 | (uint32_t)(((v27 >> 19) & 0x18) + ((uint64_t)((v27 >> 24) & 1) << 2));
                    }
                continue_b25:
                    v20 = (struct s_140f48c40_34 *)v20->f0x8_64;
                } while (v20 != NULL);
            } else {
                v23 = 0;
                v24 = 0;
                v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v22 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                do {
                    v28 = (struct s_140f48c40_35 *)v20->f0x0_64;
                    v29 = (struct s_140f48c40_36 *)v28->f0x60_64;
                    sub_1406f5d20(v28, local_108, 0, 1);
                    if (v29 != NULL) {
                        v30 = v29->f0x124_32;
                        v23 = v23 + 1;
                        v24 = v24 | (uint32_t)(((v30 >> 19) & 0x18) + ((uint64_t)((v30 >> 24) & 1) << 2));
                    }
                    v20 = (struct s_140f48c40_34 *)v20->f0x8_64;
                    v21 = v_fmin_x86_32x4(*(uint128_t *)local_108, v21);
                    v22 = v_fmax_x86_32x4(*(uint128_t *)&local_108[16], v22);
                } while (v20 != NULL);
            }
            v31 = *(ptr_u *)&local_138[40];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v21, v22)) & 7) != 0) goto continue_b17;
            v32 = *(uint32_u *)&g_1499a3c68;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_fmax_x86_32x4(v21, v_fsub32x4(*(uint128_t *)local_138, v33));
            v35 = v_fmin_x86_32x4(v22, v_fadd32x4(v33, *(uint128_u *)&local_138[16]));
            v36 = v_fmin_x86_32x4(v34, v35);
            v37 = v_fmax_x86_32x4(v35, v34);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v36, v37)) & 7) == 0) {
                v17->f0x18_8 = (v17->f0x18_8 & 0xef) | v19;
                *(uint128_t *)local_108 = v36;
                *(uint128_t *)&local_108[16] = v37;
                *(uint128_t *)&local_108[32] = 0;
                *(uint64_u *)&local_108[80] = 0;
                *(uint64_u *)&local_108[88] = 0x600000000;
                sub_140f49050(local_108, v17, (uint16_t)v23, v31, v4, v24, sub_1417636f0);
            }
        continue_b17:
            v17 = (struct s_140f48c40_33 *)v17->f0x20_64;
        } while (v17 != NULL);
    }
    a1->f0x2ea_8 = a1->f0x2ea_8 & 0xf7;
    if (local_13c >= v3) {
        a1->f0x2c4_32 = *(uint32_u *)&g_14abb32a8 + *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_140f49050(void *a1, void *a2, uint16_t a3, struct s_140f49050_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v16;
    uint32_t v2, v3, v15, v17, v18, v21, v22;
    uint128_t v4, v23;
    uint8_t v12, v13, v19;
    struct s_140f49050_32 *v14;
    struct s_140f49050_33 *v20;

    v1 = a7;
    v2 = a6;
    v3 = *(uint32_u *)&g_14ab91274;
    v4 = a5;
    v5 = (uint64_t)v3 << 6;
    v6 = v5 + (uint64_t)g_14ab91280;
    *(uint32_u *)&g_14ab91274 = v3 + 1;
    *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)v6 + 8) = 0x7f7fffff7f7fffff;
    v7 = v5 + (uint64_t)g_14ab91290;
    *(uint64_u *)v7 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)v7 + 8) = 0xff7fffffff7fffff;
    v8 = v5 + (uint64_t)g_14ab912a0;
    *(uint128_t *)v8 = 0;
    v9 = v5 + (uint64_t)g_14ab912b0;
    *(uint64_u *)v9 = 0x1ffff;
    v10 = v5 + (uint64_t)g_14ab912b8;
    *(uint16_u *)v10 = 0;
    v11 = v5 + (uint64_t)g_14ab912bc;
    v12 = *(uint8_t *)v11 & 0xfc;
    *(uint8_t *)v11 = v12;
    *(uint128_t *)v6 = *(uint128_t *)a1;
    *(uint128_t *)v7 = *(uint128_t *)(a1 + 16);
    *(ptr_u *)v8 = a2;
    *(uint64_u *)(g_14ab912a8 + v5) = v1;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v13 = a4->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (uint64_t)v15 << 2;
        v17 = (uint32_t)v13 & 0x1f;
        v18 = *(uint32_u *)(v14->f0x28_64 + v16) << 5;
        *(uint32_u *)v9 = (v17 << 17) | (v18 & 0xffc00000) | v15;
        if (v15 == 0x1ffff) {
            v19 = 0;
        } else {
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + v16);
                v19 = (v20->f0x0_64 != 0) & ((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0);
            }
        }
    } else {
        *(uint32_u *)v9 = 0x1ffff;
        v19 = 0;
    }
    __unknown("unlifted vcvtps2ph",   v4,   &v23);
    *(uint32_u *)(g_14ab912b4 + v5) = v2;
    *(uint16_u *)v10 = a3;
    *(uint16_u *)(g_14ab912ba + v5) = v23;
    *(uint8_t *)v11 = v19 | v12 | 2;
    return;
}
