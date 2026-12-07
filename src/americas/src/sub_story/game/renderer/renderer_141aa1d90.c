#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_1410307e0.h"
#include "americas/src/sub_story/game/peds/peds_141241ec0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/task/ai_141824ad0.h"
#include "americas/src/sub_story/game/network/network_141b65530.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5590.h"
#include "americas/src/sub_story/game/peds/peds_141ca57b0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/peds/peds_1442cda60.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8910.h"
#include "americas/src/sub_story/game/peds/peds_145e07450.h"

int32_t sub_141aa1d90(struct s_141aa1d90_0 *a1)
{
    struct s_141aa1d90_32 *rbx;
    struct s_141aa1d90_33 *v1;
    uint32_t v2, v8, v9, v11, v12, v13, v16, v20;
    void *v3, *v10, *v17, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38;
    uint64_t v4, v5, v14, v15, v18, v19, v21, v22;
    struct s_141aa1d90_34 *v6;
    uint8_t v7;
    uint64_t local_48;

    v1 = (struct s_141aa1d90_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        rbx = (struct s_141aa1d90_32 *)v1->f0x20_64;
        do {
            v2 = rbx->f0xc_32;
            if (v2 == 0) goto continue_b7;
            v3 = (void *)rbx->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + v5);
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xc5a55dbb)   != 0) goto L_b9;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        continue_b7:
            rbx = (struct s_141aa1d90_32 *)rbx->f0x28_64;
        } while (rbx != NULL);
    }
    v6 = NULL;
L_b9:
    v7 = (v6 != NULL) & (uint8_t)sub_141aa20e0(a1->f0x40_64);
    v8 = ((uint64_t)rbx & 0xffffffffffffff00) | v7;
    if (__builtin_expect(!!(v7 != 1), 1)) {
        return v8;
    }
    if ((v6->f0x68_8 & 2) == 0) {
        if (a1->f0x34_32 != 0) {
            v9 = a1->f0x30_32;
            v10 = (void *)a1->f0x38_64;
            v11 = v9 << 4;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf)))) break;
                    v13 = v12 + 1;
                    if (v11 == v13) {
                        v12 = v11;
                        break;
                    }
                    v12 = v13;
                }
            }
            v14 = (uint64_t)(v9 & 0xfffffff) * 1296;
            v15 = (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf) * 80;
            if (v15 == v14) {
                v16 = v9;
            } else {
                v17 = v10 + 16;
                v18 = v14 + 16;
                local_48 = (uint64_t)v17;
                v19 = v15 + 16;
                do {
                    sub_141aa2810(a1, v17 + v19);
                    if (v12 == v11) {
                        v20 = v11;
                        goto continue_b24;
                    }
                    v20 = v12 + 1;
                    for (;;) {
                        if (v20 >= v11) {
                            if (__builtin_expect(!!(v20 == v11), 1)) {
                                v20 = v11;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))) break;
                        v20 = v20 + 1;
                    }
                continue_b24:
                    v19 = (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf) * 80 + 16;
                    v12 = v20;
                } while (v19 != v18);
                v10 = (void *)a1->f0x38_64;
                v16 = a1->f0x30_32;
            }
            if (v16 != 0) {
                v21 = (uint64_t)v16 * 1296;
                v22 = 0;
                do {
                    v23 = v10 + v22;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v23 + 1;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v24)), 0)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v23 + 2;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v23 + 3;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v26)), 0)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v23 + 4;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v27)), 0)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v23 + 5;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v28)), 0)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v23 + 6;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v29)), 0)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v23 + 7;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v30)), 0)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v23 + 8;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v31)), 0)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v23 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = v23 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = v23 + 11;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v34)), 0)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = v23 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = v23 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = v23 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = v23 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v22 = v22 + 1296;
                } while (v21 != v22);
            }
            a1->f0x34_32 = 0;
            v6->f0x68_8 = v6->f0x68_8 | 2;
        }
    }
    sub_141aa2160(a1);
    a1->f0x4c_8 = a1->f0x4c_8 & 0xfd;
    return v8;
}

int8_t sub_141aa20e0(struct s_141aa20e0_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(v1 <= 5), 1)) {
        if (((uint32_t)42 >> (v1 & 0x1f)) & 1) {
            v2 = 0x4ff547dc;
            return sub_144e2c670(v2);
        }
    }
    if (v1 == 6 && a1->f0x2c0_32 == 0xc801d6c) {
        v3 = sub_144e2c670(0x981594fb);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v2 = 0x9f8a794c;
        return sub_144e2c670(v2);
    }
    if (v1 <= 6 && ((uint32_t)85 >> (v1 & 0x1f)) & 1) {
        v2 = *(uint32_u *)(g_14674bf48 + ((uint64_t)v1 << 2));
        return sub_144e2c670(v2);
    }
    return 0;
}

void sub_141aa2160(struct s_141aa2160_0 *a1)
{
    struct s_141aa2160_32 *v1;
    struct s_141aa2160_33 *v2;
    struct s_141aa2160_34 *v3;
    struct s_141aa2160_35 *v4;
    uint32_t v5, v14, v15, v16, v20, v21, v24, v25, v29, v30, v31, v32, v43, v45, v46, v48, v49, v50,
        v51, v54, v55, v66;
    void *v6;
    uint64_t v7, v8, v22, v39, v52, v59, v64;
    struct s_141aa2160_36 *v9;
    v256_t v10, v11, v33;
    struct s_141aa2160_37 *v12;
    struct s_141aa2160_38 *v13;
    struct s_141aa2160_40 *v17;
    bool v18;
    struct s_141aa2160_41 *v19, *v42;
    struct s_141aa2160_46 *v23;
    float v26;
    struct s_141aa2160_42 *v27;
    struct s_141aa2160_43 *v28;
    struct s_1401ef860_0 *v34;
    uint128_t v35, v36, v37, v38, v56, v57, v58, v61, v62, v63;
    struct s_141aa2160_44 *v40;
    uint8_t v41, v47;
    struct s_141aa2160_45 *v44, *v65;
    struct s_141aa2160_47 *v53;
    struct s_1454060d0_0 *v60;
    uint128_t local_160;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[44];
    uint8_t local_c8[64];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_141aa2160_32 *)a1->f0x10_64;
    v2 = (struct s_141aa2160_33 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        return;
    }
    v3 = (struct s_141aa2160_34 *)a1->f0x8_64;
    v4 = (struct s_141aa2160_35 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xc5a55dbb)   == 0) goto continue_b6;
            sub_140d61370(local_138, v2);
            v10 = *(v256_u *)((void *)v3 + 16);
            v11 = *(v256_u *)((void *)v3 + 28);
            *(v256_u *)&local_f8[12] = v11;
            *(v256_u *)local_f8 = v10;
            v12 = (struct s_141aa2160_37 *)v9->f0x38_64;
            v13 = (struct s_141aa2160_38 *)v9->f0x40_64;
            if (v13 != NULL) {
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
                v15 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                if (__builtin_expect(!!(v15 == 1), 0)) {
                    VCALL(v13, 1)(v13, trunc128_256(v11));
                    v16 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                }
            }
            v17 = (struct s_141aa2160_40 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1640), 61);
            v18 = v17 == NULL;
            if (!v18) {
                v19 = (struct s_141aa2160_41 *)v17->f0x498_64;
                if (v19 != NULL) {
                    v20 = v19->f0x40_32;
                    if (v20 <= 5 && ((uint32_t)42 >> (v20 & 0x1f)) & 1) goto L_b19;
                }
                if (__builtin_expect(!!((v17->f0xd0_32 & 0x1f80000) == 0x80000), 0)) {
                    v21 = v12->f0x328_32;
                    v22 = (uint64_t)v21 & 0x1ffff;
                    if (v22 != 0x1ffff) {
                        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                        if (v23 == NULL) {
                            *(uint128_t *)local_128 = *(uint128_t *)((void *)v12 + 48);
                        } else {
                            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                            if (((v24 >> 17) & 0x3ff) != v21 >> 22) {
                                *(uint128_t *)local_128 = *(uint128_t *)((void *)v12 + 48);
                            } else {
                                v25 = v23->f0x30_32;
                                if ((v24 & v25) != v25) {
                                    *(uint128_t *)local_128 = *(uint128_t *)((void *)v12 + 48);
                                } else if (v23->f0x0_64 == 0) {
                                    *(uint128_t *)local_128 = *(uint128_t *)((void *)v12 + 48);
                                } else {
                                    *(uint128_t *)local_c8 = *(uint128_t *)((void *)v12 + 96);
                                    sub_1417b1710(v21, v12->f0x330_64, local_128, local_c8);
                                }
                            }
                        }
                    } else {
                        *(uint128_t *)local_128 = *(uint128_t *)((void *)v12 + 48);
                    }
                    *(float_u *)&local_138[8] = f32_min_x86(*(float_u *)&local_138[8], *(float_u *)&local_128[8] - (*(float_u *)&local_f8[8] + *(float_u *)&local_f8[16]));
                }
            }
        L_b19:
            v26 = v12->f0x2a4_f32;
            if (v26 != 0.0f) {
                *(uint32_u *)&local_f8[4] = v3->f0x44_32;
            }
            v27 = (struct s_141aa2160_42 *)v9->f0x28_64;
            v28 = (struct s_141aa2160_43 *)v9->f0x30_64;
            if (v28 == NULL) {
                v29 = v27->f0x40_32;
            } else {
                v30 = atomic_add32((uint64_t)&v28->f0x8_32, 1);
                v29 = v27->f0x40_32;
                v31 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
                if (v31 == 1) {
                    VCALL(v28, 1)(v28, 0.0);
                    v32 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
                    if (v32 == 1) {
                        VCALL(v28, 2)(v28);
                    }
                }
            }
            if (v29 == 0) {
                *(uint128_t *)local_c8 = *(uint128_t *)((void *)v12 + 224);
                sub_1417b1710(v12->f0x328_32, v12->f0x330_64, local_128, local_c8);
                *(float_u *)&local_138[8] = f32_min_x86(*(float_u *)&local_138[8], *(float_u *)&local_128[8]);
            }
            v33 = *(v256_u *)((void *)v2 + 64);
            v34 = (struct s_1401ef860_0 *)v9->f0x48_64;
            v35 = *(uint128_t *)local_138;
            *(v256_u *)&local_c8[16] = *(v256_u *)((void *)v2 + 80);
            *(v256_u *)local_c8 = v33;
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
            v38 = v_fround_rtz32x4(v_fmul32x4(v37, v35));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
            v40 = (struct s_141aa2160_44 *)sub_1401ef860(v34, &g_14665d470);
            if (__builtin_expect(!!(v40 != NULL), 1)) {
                sub_144e3ba40(v40->f0x8_64, &local_110);
                v41 = a1->f0x4c_8;
                if (__builtin_expect(!!((v41 & 1) == 0), 0)) {
                    if (__builtin_expect(!!(!v18), 1)) {
                        v42 = (struct s_141aa2160_41 *)v17->f0x498_64;
                        if (v42 != NULL) {
                            v43 = v42->f0x40_32;
                            if (v43 <= 5 && ((uint32_t)42 >> (v43 & 0x1f)) & 1) goto L_141aa24a1;
                        }
                        if ((v41 & 2) != 0 && (v17->f0xd0_32 & 0x1f80000) == 0x80000) goto L_141aa23e2;
                    }
                L_141aa24a1:
                    v44 = (struct s_141aa2160_45 *)a1->f0x40_64;
                    v45 = v44->f0x350_32 & 8;
                    if (v45 != 0) {
                        v46 = v45;
                        v47 = v46 != 0;
                        goto L_b46;
                    }
                    if (v18) {
                        v48 = v45;
                        v47 = v48 != 0;
                        goto L_b46;
                    }
                    if (v44->f0x378_32 != 1) {
                        v49 = v45;
                        v47 = v49 != 0;
                        goto L_b46;
                    }
                    if ((v17->f0xd0_32 & 0x1fc0000) != 0x80000) {
                        v50 = v45;
                        v47 = v50 != 0;
                        goto L_b46;
                    }
                    v51 = v12->f0x328_32;
                    v52 = (uint64_t)v51 & 0x1ffff;
                    if (__builtin_expect(!!(v52 != 0x1ffff), 0)) {
                        v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                        if (v53 == NULL) {
                            *(uint128_t *)local_108 = *(uint128_t *)((void *)v12 + 272);
                        } else {
                            v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                            if (((v54 >> 17) & 0x3ff) != v51 >> 22) {
                                *(uint128_t *)local_108 = *(uint128_t *)((void *)v12 + 272);
                            } else {
                                v55 = v53->f0x30_32;
                                if ((v54 & v55) != v55) {
                                    *(uint128_t *)local_108 = *(uint128_t *)((void *)v12 + 272);
                                } else if (v53->f0x0_64 == 0) {
                                    *(uint128_t *)local_108 = *(uint128_t *)((void *)v12 + 272);
                                } else {
                                    *(uint128_t *)local_128 = *(uint128_t *)((void *)v12 + 272);
                                    sub_1417b1710(v51, v12->f0x330_64, local_108, local_128);
                                }
                            }
                        }
                    } else {
                        *(uint128_t *)local_108 = *(uint128_t *)((void *)v12 + 272);
                    }
                    v56 = *(uint32_u *)&local_108[8];
                    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                    v58 = u128(0xc2000000c2000000, 0xc2000000c2000000);
                    v59 = (uint64_t)local_88;
                    v60 = (struct s_1454060d0_0 *)local_110;
                    goto L_b28;
                }
            L_141aa23e2:
                sub_141824ad0(&local_110, local_128);
                v61 = *(uint32_u *)&local_128[8];
                v57 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                v58 = u128(0xc2000000c2000000, 0xc2000000c2000000);
                v59 = (uint64_t)local_78;
                v60 = (struct s_1454060d0_0 *)local_110;
            L_b28:
                v62 = v_shuffle32x4(v57, v35, 4, 5, 2, 3);
                v63 = v_fround_rtz32x4(v_fmul32x4(v62, v37));
                v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
                *(uint128_t *)v59 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v63, v58, v62), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
                sub_1454060d0(v60, v59);
                return;
            }
            v65 = (struct s_141aa2160_45 *)a1->f0x40_64;
            if (__builtin_expect(!!(v65 == NULL), 1)) {
                v47 = 0;
            } else {
                v66 = v65->f0x350_32 & 8;
                v47 = v66 != 0;
            }
        L_b46:
            local_160 = 0;
            sub_141aa2750(v2, local_f8, local_c8, v34, v47, __unset(stack_30), __unset(stack_38), 0, 0, 0);
            return;
        continue_b6:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b7:
        v4 = (struct s_141aa2160_35 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

void sub_141aa2750(struct s_141bd5590_0 *a1, struct s_1442cdb60_1 *a2, void *a3, struct s_1401ef860_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t v1, v2;
    struct s_1442cdb60_3 *v3;
    struct s_1420cad50_1 *v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a9;
    v2 = a8;
    v3 = (struct s_1442cdb60_3 *)sub_1401ef860(a4, &g_14665d470);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        local_48 = u128(0x3f8000003ba3d70a, 0x3f8000003f800000);
        local_58 = *(uint128_t *)(a3 + 48);
        v4 = (struct s_1420cad50_1 *)sub_1442cda60(&local_58, &local_48, v2, v1, 0);
        if (v4 != NULL) {
            v3 = (struct s_1442cdb60_3 *)sub_14065f580(a4, &g_14665d470, v4, 0);
            if (v3 != NULL) {
                sub_1442cdb60(a1, a2, a3, v3, a5, a6, a7, a8, a9, a10); return;
            }
        }
        return;
    }
    sub_1442cdb60(a1, a2, a3, v3, a5, a6, a7, a8, a9, a10); return;
}

void sub_141aa2810(struct s_141aa2810_0 *a1, struct s_141aa2810_1 *a2)
{
    void *r13;
    struct s_141aa2810_32 *v1, *v35;
    struct s_141aa2810_33 *v2;
    struct s_141aa2810_35 *v3;
    struct s_141aa2810_34 *v4;
    uint32_t v5, v10, v11, v12, v14, v17, v19, v20, v21, v22, v24, v36, v42, v48, v49, v50, v51, v85,
        v189, v190, v191, v193, v195, v197, v200, v201, v202, v205, v206, v209, v212, v213, v246;
    uint64_t v6, v7, v13, v62, v198, v203, v210, v244, v245, v247, v248, v251;
    struct s_141aa2810_36 *v8;
    struct s_141aa2810_37 *v9;
    struct s_141aa2810_38 *v15, *v46, *v187;
    struct s_141aa2810_39 *v16, *v47, *v188;
    uint8_t v18, v32, v38, v117, v194, v241, v242;
    uint128_t v23, v25, v27, v28, v29, v30, v31, v33, v37, v39, v40, v43, v45, v52, v54, v56, v57, v58,
        v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v78, v79, v80, v81, v82,
        v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v106, v107, v108, v109, v110, v111, v112, v113, v116, v118, v119, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v208, v214, v215,
        v216, v218, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v249, v250;
    float v26, v34, v41, v53, v55, v74, v75, v76, v77, v104, v105, v114, v115, v120, v121, v207, v217;
    bool v44, v196;
    struct s_141aa2810_40 *v192;
    struct s_141aa2810_42 *v199;
    struct s_141aa2810_43 *v204;
    struct s_141aa2810_41 *v211;
    struct s_141aa2810_44 *v219;
    void *v243;
    struct s_1420cad50_1 *v252;
    struct s_141aa2810_47 *v253;
    uint8_t local_3a9;
    uint8_t local_3a8[16];
    uint8_t local_398[32];
    uint8_t local_378[64];
    uint8_t local_338[120];
    uint32_t local_2bc;
    uint8_t local_2b8[80];
    uint8_t local_268[48];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_141aa2810_32 *)a1->f0x10_64;
    v2 = (struct s_141aa2810_33 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = NULL;
    } else {
        v4 = (struct s_141aa2810_34 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b7;
            r13 = (void *)v4->f0x10_64;
            v6 = (uint64_t)v5 << 3;
            v7 = 0;
            do {
                v3 = *(ptr_u *)(r13 + v7);
                if (v3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xc5a55dbb)   != 0) {
                        v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
                        goto break_b10;
                    }
                    v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b7:
            v4 = (struct s_141aa2810_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                v3 = NULL;
                break;
            }
        }
    }
break_b10:
    v8 = (struct s_141aa2810_36 *)v3->f0x38_64;
    v9 = (struct s_141aa2810_37 *)v3->f0x40_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
        v11 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 1)(v9);
            v12 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v12 != 1) {
                v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
            } else {
                VCALL(v9, 2)(v9);
                v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
            }
        }
    }
    v13 = v3->f0x60_64;
    if (v13 == 0) {
        *(uint32_u *)&local_398[28] = 0;
        *(uint32_u *)&local_378[32] = 0;
    } else {
        v14 = (v13 & 0xffffffffffffff00) | *(uint8_t *)(v13 + 17);
        *(uint32_u *)&local_378[32] = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(v13 + 16);
        *(uint32_u *)&local_398[28] = v14;
    }
    local_3a9 = (uint8_t)sub_1442ce840(a1->f0x10_64);
    v15 = (struct s_141aa2810_38 *)v3->f0x28_64;
    v16 = (struct s_141aa2810_39 *)v3->f0x30_64;
    if (v16 == NULL) {
        v17 = v15->f0x40_32;
        v18 = (v17 == 3) | ((v17 & 0xfffffffb) == 1);
    } else {
        v19 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
        v20 = v15->f0x40_32;
        v18 = (v20 == 3) | ((v20 & 0xfffffffb) == 1);
        v21 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v16, 1)(v16);
            v22 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v16, 2)(v16);
            }
        }
    }
    v23 = *(uint128_t *)((void *)a2 + 16);
    v24 = a2->f0x30_64;
    *(uint128_t *)local_3a8 = *(uint128_t *)((void *)a2 + 32);
    v25 = sub_140ab8580(v2->f0x20_64, v2->f0x9c_32);
    v26 = as_f32((uint32_t)v25) * *(float_u *)local_3a8;
    v27 = insert128(v25, as_u32(v26), 0, 32);
    v28 = *(uint128_t *)local_3a8;
    v29 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)local_3a8 = v26;
    v30 = v_shuffle32x4(v23, insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v29)), 0, 32), 4, 1, 2, 3);
    v31 = v_shuffle32x4(v30, v29, 0, 5, 2, 3);
    v32 = (uint8_t)v24 & 0x10;
    if (v32 == 0) {
        v33 = v30;
    } else {
        v33 = v31;
    }
    v34 = *(float_u *)&local_3a8[8];
    v35 = (struct s_141aa2810_32 *)a1->f0x10_64;
    v36 = v24 & 6;
    *(uint128_t *)&local_338[48] = *(uint32_u *)&local_3a8[4];
    ((uint128_t (*)(FD_ANYARGS))sub_1442ce8b0)(v35, a2,   &v37);
    v38 = local_3a9;
    *(uint128_t *)&local_338[96] = v37;
    if (v38 == 0) {
        v39 = v8->f0x1c4_32;
        v40 = v39;
    } else {
        v41 = v8->f0x318_f32;
        v39 = (uint128_t)as_u32(v41);
        v40 = (uint128_t)as_u32(v8->f0x1c4_f32 - v41);
    }
    v42 = a2->f0x30_64;
    v43 = v_shuffle32x4(v28, v27, 4, 1, 2, 3);
    *(uint64_u *)&local_338[24] = v36;
    if (__builtin_expect(!!(((uint8_t)v42 & 4) != 0), 0)) {
        *(ptr_u *)&local_378[48] = a2;
        v44 = v36 != 4;
        ((void (*)(FD_ANYARGS))sub_1442cea40)(a1, v39, v25, local_268,   &v39);
        ((void (*)(FD_ANYARGS))sub_1442cea40)(a1, v40, v25, local_268,   &v45);
        if (((local_3a9 ^ 1) | v44) != 0) {
            if (!v44) {
                v46 = (struct s_141aa2810_38 *)v3->f0x28_64;
                v47 = (struct s_141aa2810_39 *)v3->f0x30_64;
                if (v47 == NULL) {
                    if (v46->f0x40_32 - 3 >= 2) goto L_141aa2c13;
                } else {
                    v48 = atomic_add32((uint64_t)&v47->f0x8_32, 1);
                    v49 = v46->f0x40_32 - 3;
                    v50 = atomic_add32((uint64_t)&v47->f0x8_32, 0xffffffff);
                    if (v50 == 1) {
                        VCALL(v47, 1)(v47);
                        v51 = atomic_add32((uint64_t)&v47->f0xc_32, 0xffffffff);
                        if (v51 == 1) {
                            VCALL(v47, 2)(v47);
                        }
                    }
                    if (v49 > 1) goto L_141aa2c13;
                }
                v52 = (uint128_t)as_u32(v34);
                v31 = v33;
                goto L_b44;
            }
        L_141aa2c13:
            v53 = 1.0f / a1->f0x48_f32;
            v52 = (uint128_t)as_u32(v34 * as_f32((uint32_t)v45) * v53);
            *(uint128_t *)local_3a8 = v_shuffle32x4(v43, v52, 0, 1, 4, 3);
            v31 = v_shuffle32x4(v33, insert128(v45, as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)) * v53), 0, 32), 0, 1, 4, 3);
        } else if (v32 != 0) {
            v52 = (uint128_t)as_u32(v34);
        } else {
            v52 = insert128(v39, as_u32(as_f32((uint32_t)v39) * 0.5f), 0, 32);
            *(uint128_t *)local_3a8 = v_shuffle32x4(v43, v52, 0, 1, 4, 3);
            v31 = v30;
        }
    L_b44:
        a2 = *(ptr_u *)&local_378[48];
        if (local_3a9 == 0) {
            v31 = v_shuffle32x4(v31, 0, 0, 5, 2, 3);
        }
        v42 = a2->f0x30_64;
    } else if (v32 != 0) {
        v54 = *(uint128_t *)&local_338[48];
        v55 = f32_min_x86(as_f32((uint32_t)v54), v8->f0x314_f32 * 0.5f);
        v56 = insert128(v54, as_u32(v55), 0, 32);
        *(uint128_t *)&local_338[48] = v56;
        *(uint128_t *)local_3a8 = v_shuffle32x4(v43, v56, 0, 4, 2, 3);
        v57 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
        v31 = v_shuffle32x4(v33, insert128(v57, as_u32(as_f32((uint32_t)v57) + a2->f0x24_f32 - v55), 0, 32), 0, 4, 2, 3);
        v52 = (uint128_t)as_u32(v34);
    } else {
        v58 = *(uint128_t *)&local_338[96];
        v59 = insert128(v58, as_u32(as_f32((uint32_t)v58) * 0.5f), 0, 32);
        *(uint128_t *)&local_338[48] = v59;
        *(uint128_t *)local_3a8 = v_shuffle32x4(v43, v59, 0, 4, 2, 3);
        v31 = v_shuffle32x4(v33, (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v58), 0.5f, -0.0f)), 0, 4, 2, 3);
        v52 = (uint128_t)as_u32(v34);
    }
    if ((v42 & 0xe) == 4) {
        v60 = v_shuffle64x2(v31, v31, 1, 2);
        if (local_3a9 == 0) {
            v61 = insert128(v60, as_u32(f32_fma(as_f32((uint32_t)v39), 0.5f, as_f32((uint32_t)v60))), 0, 32);
        } else {
            v61 = insert128(v60, as_u32(as_f32((uint32_t)v60) + a2->f0x28_f32 - as_f32((uint32_t)v52)), 0, 32);
        }
        v31 = v_shuffle32x4(v31, v61, 0, 1, 4, 3);
    }
    *(uint128_t *)&local_338[64] = v39;
    *(uint64_u *)&local_2b8[64] = 0x8000000080000000;
    *(uint64_u *)&local_2b8[72] = 0x8000000080000000;
    *(uint128_t *)&local_378[16] = v52;
    if (((uint8_t)v42 & 2) != 0) {
        v31 = v_shuffle32x4(v31, *(uint128_u *)&local_338[96] ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
    }
    *(v256_u *)&local_2b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    v62 = sub_1442ceb30(a1, a2);
    *(uint8_t *)&local_2b8[48] = v62;
    sub_141ca60a0(a1->f0x10_64, local_128, (uint8_t)v62);
    v63 = *(uint128_t *)local_128;
    v64 = *(uint128_t *)&local_128[48];
    v65 = *(uint128_t *)&local_128[16];
    v66 = (uint32_t)v31;
    v67 = *(uint128_t *)&local_128[32];
    *(uint128_t *)&local_338[32] = v31;
    v68 = v_fmul32x4(v63, 0);
    v69 = v_fmuladd32x4(v67, 0, v_fmuladd32x4(v65, 0, v63));
    v70 = v_fmuladd32x4(v67, 0, v_fadd32x4(v65, v68));
    v71 = v_fadd32x4(v67, v_fmuladd32x4(v65, 0, v68));
    v72 = v_fmuladd32x4(v67, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64)));
    *(uint128_t *)local_338 = v72;
    local_1b8 = v70;
    sub_1452445a0(local_268, &local_1b8);
    v73 = *(uint128_t *)&local_268[16];
    *(uint128_t *)&local_378[48] = *(uint128_t *)&local_268[32];
    if ((v24 & 0xe) != 12) {
        *(uint128_t *)&local_378[32] = v70;
        if (((uint8_t)v24 & 0x16) == 0) {
            *(uint128_t *)&local_338[80] = v71;
            v74 = as_f32((uint32_t)*(uint128_t *)&local_338[48]);
            v75 = v74 + v74;
            if (((uint8_t)v24 & 8) != 0) {
                v76 = v75;
            } else {
                v76 = -1.0f;
            }
            if (v18 == 0) {
                v76 = -1.0f;
            }
            *(float_u *)&local_338[32] = v76;
            if ((uint8_t)sub_1417b1460(v8, 0.13f) != 0) {
                *(uint128_t *)&local_378[16] = 0;
                v77 = 0.03f;
            } else {
                *(uint128_t *)&local_378[16] = 0;
                v77 = 0.0f;
            }
            v78 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
            v79 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
            v71 = *(uint128_t *)&local_338[80];
            v80 = (uint128_t)as_u32(v77 + v74);
            v81 = *(uint128_t *)&local_378[32];
            local_168 = v71;
            v82 = v_fmuladd32x4(v81, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fadd32x4(v72, u128(0x3e800000, 0x0)));
            v83 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v84 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v81);
            local_188 = v82;
            local_178 = v_fsub32x4(v82, v84);
            v85 = *(uint32_u *)&local_338[32];
            v86 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
            v87 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v88 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v89 = v_fmuladd32x4(v_fneg32x4(v87), v79, v_fmul32x4(v86, v78));
            v90 = v_fmuladd32x4(v_fneg32x4(v83), v78, v_fmul32x4(v87, v88));
            *(uint128_t *)local_398 = 0;
            *(uint128_t *)local_378 = 0;
            v91 = v_fmuladd32x4(v_fneg32x4(v86), v88, v_fmul32x4(v83, v79));
            v92 = v_shuffle32x4(v_fmul32x4(v67, v89), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rcpps(v94);
            v96 = v_shuffle32x4(v90, v89, 0, 4, 1, 5);
            v97 = v_shuffle32x4(v91, 0, 0, 4, 1, 5);
            v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v95, v_fneg32x4(v95)), v_fsub32x4(v64, v_shuffle32x4(v_fmuladd32x4(v84, u128(0xbf000000bf000000, 0xbf000000bf000000), v82), v72, 0, 1, 6, 6)));
            v99 = (uint32_t)v98;
            if ((uint8_t)sub_1442cebe0(a1, &local_188, &local_178, &local_168, local_378, local_398, 1, 0, v85) != 0) {
                v100 = *(uint32_u *)&local_378[8];
                *(uint32_u *)&local_378[8] = (uint32_t)(v72 >> 64);
                v101 = v_fadd32x4(*(uint128_t *)local_378, u128(0x3e4ccccd, 0x0));
                v102 = v_fsub32x4(v82, v101);
                v103 = v_fmul32x4(v102, v102);
                v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                v105 = as_f32(rsqrtss(as_u32(v104)));
                v106 = *(uint128_t *)&local_378[32];
                *(uint128_t *)local_338 = v_shuffle32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v101, 4, 5, 2, 3);
                v107 = *(uint128_t *)local_398;
                *(uint128_t *)&local_378[16] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v104), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v105 * v105 * v104, -0.5f, 0.5f), v105, v105) * v104), 0, 32);
                local_1d8 = v106;
                local_1c8 = v107;
                sub_1412443f0(local_268, &local_1c8, &local_1d8);
                v73 = *(uint128_t *)&local_268[16];
                *(uint128_t *)&local_378[48] = *(uint128_t *)&local_268[32];
            }
            v108 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v90, v89, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v96, v97, 2, 6, 3, 7), v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v96, v97, 0, 4, 1, 5))));
        } else {
            *(uint128_t *)&local_378[16] = 0;
            v108 = *(uint128_t *)&local_338[32];
        }
        v70 = *(uint128_t *)&local_378[32];
        v109 = *(uint128_t *)&local_378[48];
    } else {
        v110 = *(uint128_t *)((void *)v8 + 192);
        *(uint128_t *)&local_338[80] = v71;
        *(uint128_t *)local_268 = v110;
        sub_1417b1710(v8->f0x328_32, v8->f0x330_64, local_378, local_268);
        v111 = v_fsub32x4(*(uint128_t *)local_378, v64);
        v112 = v_fmul32x4(v111, v111);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = as_f32(rsqrtss((uint32_t)v113));
        v115 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v113)), 0, 32) & insert128(v113, as_u32(f32_fma(f32_fma(-0.5f, v114 * v114 * as_f32((uint32_t)v113), 0.5f), v114, v114) * as_f32((uint32_t)v113)), 0, 32)));
        *(uint128_t *)local_268 = *(uint128_t *)((void *)v8 + 208);
        sub_1417b1710(v8->f0x328_32, v8->f0x330_64, local_378, local_268);
        v116 = *(uint128_t *)local_378;
        v117 = *(uint32_u *)&local_378[32];
        *(uint128_t *)local_378 = 0;
        local_138 = v70;
        v118 = v_fsub32x4(v116, v64);
        v119 = v_fmul32x4(v118, v118);
        v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
        v121 = as_f32(rsqrtss(as_u32(v120)));
        v122 = *(uint32_u *)&local_378[16];
        v123 = v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        v124 = (uint128_t)as_u32(f32_max_x86(v115, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v120) & as_u32(f32_fma(f32_fma(-0.5f, v121 * v121 * v120, 0.5f), v121, v121) * v120))) + 0.2f);
        v125 = v_fmuladd32x4(v70, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v72);
        local_148 = v_fsub32x4(v125, v123);
        local_158 = v_fadd32x4(v125, v123);
        if ((uint8_t)sub_1442cebe0(a1, &local_158, &local_148, &local_138, local_338, local_378, 0, v117, 0xbf800000) == 0) {
            v109 = *(uint128_t *)&local_378[48];
        } else {
            local_1e8 = *(uint128_t *)local_378;
            sub_1452445a0(local_268, &local_1e8);
            v73 = *(uint128_t *)&local_268[16];
            v109 = *(uint128_t *)&local_268[32];
        }
        v108 = *(uint128_t *)&local_338[32];
        v71 = *(uint128_t *)&local_338[80];
        *(uint128_t *)&local_378[16] = 0;
    }
    v126 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v127 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v128 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v129 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v130 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v131 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v132 = v_fmuladd32x4(v_fneg32x4(v129), v128, v_fmul32x4(v127, v126));
    v133 = v_fmuladd32x4(v_fneg32x4(v131), v127, v_fmul32x4(v129, v130));
    v134 = v_fmuladd32x4(v_fneg32x4(v126), v130, v_fmul32x4(v131, v128));
    v135 = v_shuffle32x4(v_fmul32x4(v132, v71), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_shuffle32x4(v134, 0, 0, 4, 1, 5);
    v138 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v139 = rcpps(v138);
    v140 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139);
    v141 = v_shuffle32x4(v133, v132, 0, 4, 1, 5);
    v142 = v_fmul32x4(v140, v_shuffle32x4(v141, v137, 0, 4, 1, 5));
    v143 = v_fmul32x4(v140, v_shuffle32x4(v141, v137, 2, 6, 3, 7));
    v144 = v_fmul32x4(v140, v_shuffle32x4(v_shuffle32x4(v133, v132, 2, 6, 3, 7), v_shuffle32x4(v134, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v145 = (uint32_t)v73;
    v146 = (uint32_t)v109;
    v147 = v_fmuladd32x4(v144, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
    v148 = v_fmuladd32x4(v144, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = rsqrtps(v151);
    v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v148);
    v154 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
    v155 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
    v156 = v_fmuladd32x4(v_fneg32x4(v155), v_shuffle32x4(v147, v147, 2, 0, 5, 7), v_fmul32x4(v154, v_shuffle32x4(v147, v147, 1, 2, 4, 7)));
    v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = rsqrtps(v159);
    v161 = (uint32_t)v153;
    v162 = v_fmul32x4(v156, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160));
    v163 = v_fmuladd32x4(v_fneg32x4(v154), v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v155));
    v164 = v_shuffle32x4(v162, v162, 2, 2, 6, 6);
    v165 = rcpps(v164);
    v166 = v_fmuladd32x4(v_fmuladd32x4(v164, v165, u128(0xbf800000bf800000, 0xbf800000bf800000)), v165, v_fneg32x4(v165));
    v167 = (uint32_t)v163;
    v168 = v_fmuladd32x4(v_fneg32x4(v162), v162, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v169 = rsqrtps(v168);
    v170 = *(uint128_t *)&local_2b8[64];
    v171 = v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v172 = v_fcmp_ugt32x4(v_fadd32x4(v171, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v171));
    v173 = v_select32x4(v172, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v163, v162, 1, 3), v162, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v166));
    v174 = v_select32x4(v172, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v168) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v168), v153, 1, 3), v_shuffle64x2(v153, v162, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v166));
    v175 = rcpps(v174);
    v176 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v174, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), v175, v175), v173);
    v177 = rcpps(v176);
    v178 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v176 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v179 = v_select32x4(v178, v_fmuladd32x4(v_fmuladd32x4(v176, v177, u128(0xbf800000bf800000, 0xbf800000bf800000)), v177, v_fneg32x4(v177)), v176);
    v180 = v_fmul32x4(v179, v179);
    v181 = v_fmul32x4(v180, v180);
    v182 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v181, v181), v179), v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v180, v179), v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v178 & ((v170 & v176) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v179)));
    v183 = v170 ^ v174;
    v184 = v_fcmp_oeq32x4(v174, v183);
    v185 = v_select32x4(v184, v_select32x4(v_fcmp_olt32x4(0, v173), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v174, v183), v_fadd32x4(v182, v_select32x4(v_fcmp_olt32x4(v173, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v182));
    v186 = v_select32x4(v172, v185, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v164));
    *(uint128_t *)local_378 = v_shuffle32x4(v186, v185, 4, 1, 2, 3);
    v187 = (struct s_141aa2810_38 *)v3->f0x28_64;
    v188 = (struct s_141aa2810_39 *)v3->f0x30_64;
    if (v188 != NULL) {
        v189 = atomic_add32((uint64_t)&v188->f0x8_32, 1);
        v190 = atomic_add32((uint64_t)&v188->f0x8_32, 0xffffffff);
        if (v190 == 1) {
            VCALL(v188, 1)(v188, v186, v172, v184);
            v191 = atomic_add32((uint64_t)&v188->f0xc_32, 0xffffffff);
            if (v191 == 1) {
                VCALL(v188, 2)(v188);
            }
        }
    }
    if (v187 == NULL) {
        v192 = NULL;
    } else {
        v193 = v187->f0xa0_32;
        if (v193 == -1) {
            v192 = NULL;
        } else {
            v192 = (struct s_141aa2810_40 *)((uint64_t)v193 * 224 + *(uint64_u *)&g_149aa3990);
        }
    }
    if ((uint8_t)sub_144e2c670(0xa214661d) == 0 || (v192 != NULL && v192->f0x3a_8 != 0)) {
        v194 = 0;
    } else {
        v195 = *(uint32_u *)&local_398[28];
        v194 = (uint8_t)v195 ^ 1;
    }
    *(ptr_u *)&local_338[112] = v3;
    *(ptr_u *)&local_398[16] = a1;
    v196 = ((uint8_t)v24 & 8) == 0;
    if (v196) {
        if (*(uint32_u *)&local_338[24] != 4) {
            if (((uint8_t)v24 & 0x16) == 0) {
                *(float_u *)&local_2b8[4] = as_f32((uint32_t)*(uint128_t *)&local_338[96]) * -0.5f;
                v197 = v8->f0x328_32;
                v198 = (uint64_t)v197 & 0x1ffff;
                if (v198 == 0x1ffff) {
                    *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                    *(uint128_t *)local_338 = *(uint128_t *)local_398;
                } else {
                    v199 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v197 >> 17) & 0x1f) << 3));
                    if (v199 == NULL) {
                        *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                    } else {
                        v200 = *(uint32_u *)(v199->f0x28_64 + (v198 << 2));
                        if (((v200 >> 17) & 0x3ff) != v197 >> 22) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                        } else {
                            v201 = v199->f0x30_32;
                            if ((v200 & v201) != v201) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                            } else if (v199->f0x0_64 == 0) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                            } else {
                                *(uint128_t *)local_268 = *(uint128_t *)((void *)v8 + 96);
                                sub_1417b1710(v197, v8->f0x330_64, local_398, local_268);
                            }
                        }
                    }
                    *(uint128_t *)local_338 = *(uint128_t *)local_398;
                }
            } else if (v32 != 0) {
                v202 = v8->f0x328_32;
                v203 = (uint64_t)v202 & 0x1ffff;
                if (v203 == 0x1ffff) {
                    *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                    *(float_u *)&local_338[8] = *(float_u *)&local_398[8] - *(float_u *)&local_338[64];
                } else {
                    v204 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v202 >> 17) & 0x1f) << 3));
                    if (v204 == NULL) {
                        *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                    } else {
                        v205 = *(uint32_u *)(v204->f0x28_64 + (v203 << 2));
                        if (((v205 >> 17) & 0x3ff) != v202 >> 22) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                        } else {
                            v206 = v204->f0x30_32;
                            if ((v205 & v206) != v206) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                            } else if (v204->f0x0_64 == 0) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                            } else {
                                *(uint128_t *)local_268 = *(uint128_t *)((void *)v8 + 96);
                                sub_1417b1710(v202, v8->f0x330_64, local_398, local_268);
                            }
                        }
                    }
                    *(float_u *)&local_338[8] = *(float_u *)&local_398[8] - *(float_u *)&local_338[64];
                }
            }
        } else if (v32 != 0) {
            v207 = *(float_u *)&local_3a8[8];
            *(uint32_u *)&local_2b8[8] = (uint32_t)v170 ^ as_u32(v207);
            v208 = (uint128_t)as_u32(v207 + as_f32((uint32_t)v_shuffle64x2(v108, v108, 1, 2)));
            *(float_u *)local_378 = v8->f0x31c_f32 * 0.017453292f;
            v209 = v8->f0x328_32;
            v210 = (uint64_t)v209 & 0x1ffff;
            if (v210 == 0x1ffff) {
                *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
            } else {
                v211 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v209 >> 17) & 0x1f) << 3));
                if (v211 == NULL) {
                    *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                } else {
                    v212 = *(uint32_u *)(v211->f0x28_64 + (v210 << 2));
                    if (((v212 >> 17) & 0x3ff) != v209 >> 22) {
                        *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                    } else {
                        v213 = v211->f0x30_32;
                        if ((v212 & v213) != v213) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                        } else if (v211->f0x0_64 == 0) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v8 + 48);
                        } else {
                            *(uint128_t *)local_268 = *(uint128_t *)((void *)v8 + 96);
                            sub_1417b1710(v209, v8->f0x330_64, local_398, local_268);
                        }
                    }
                }
            }
            v214 = *(uint32_u *)&local_338[64];
            v215 = v8->f0x314_32;
            *(uint128_t *)local_338 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_398));
            v108 = v_shuffle32x4(v108, v208, 0, 1, 4, 3);
        } else if (local_3a9 == 0) {
            *(float_u *)&local_2b8[8] = as_f32((uint32_t)*(uint128_t *)&local_338[64]) * -0.5f;
            if (v194 == 0) {
                *(float_u *)local_378 = v8->f0x2fc_f32 * 0.017453292f;
            }
        }
    } else if (((uint8_t)v24 & 0x16) == 0) {
        v216 = *(uint128_t *)&local_378[16];
        v217 = as_f32((uint32_t)v216) - *(float_u *)&local_3a8[4];
        *(uint128_t *)local_2b8 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_2b8, insert128(v216, as_u32(v217), 0, 32), 0, 4, 2, 3), v170 ^ (uint128_t)*(uint32_u *)&local_3a8[8], 0, 1, 4, 3);
        v218 = v_shuffle32x4(v108, v108, 1, 1, 3, 3);
        v108 = v_shuffle32x4(v108, insert128(v218, as_u32(as_f32((uint32_t)v218) - v217), 0, 32), 0, 4, 2, 3);
    }
    v219 = *(ptr_u *)&local_398[16];
    local_198 = v108;
    sub_141b65530(v219->f0x10_64, a2, local_128, &local_198, local_338, local_378, v194);
    v220 = *(uint128_t *)&local_128[16];
    v221 = *(uint128_t *)&local_128[32];
    v222 = v_fsub32x4(*(uint128_t *)&local_128[48], *(uint128_u *)local_338);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)local_378;
    v223 = *(uint128_t *)local_128;
    v224 = v_shuffle32x4(v220, v220, 2, 0, 5, 7);
    v225 = v_shuffle32x4(v220, v220, 1, 2, 4, 7);
    v226 = v_shuffle32x4(v221, v221, 1, 2, 4, 7);
    v227 = v_shuffle32x4(v221, v221, 2, 0, 5, 7);
    v228 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
    v229 = v_shuffle32x4(v223, v223, 2, 0, 5, 7);
    v230 = v_fmuladd32x4(v_fneg32x4(v225), v229, v_fmul32x4(v228, v224));
    v231 = v_fmuladd32x4(v_fneg32x4(v228), v227, v_fmul32x4(v226, v229));
    v232 = v_fmuladd32x4(v_fneg32x4(v226), v224, v_fmul32x4(v225, v227));
    v233 = v_shuffle32x4(v_fmul32x4(v230, v221), 0, 0, 1, 2, 7);
    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = rcpps(v235);
    v237 = v_shuffle32x4(v231, 0, 0, 4, 1, 5);
    v238 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v236, v235, u128(0xbf800000bf800000, 0xbf800000bf800000)), v236, v_fneg32x4(v236)), v222);
    v239 = v_shuffle32x4(v232, v230, 0, 4, 1, 5);
    v240 = (uint32_t)v238;
    *(uint128_t *)&local_2b8[32] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v232, v230, 2, 6, 3, 7), v_shuffle32x4(v231, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v238, v238, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v239, v237, 2, 6, 3, 7), v_shuffle32x4(v238, v238, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_shuffle32x4(v239, v237, 0, 4, 1, 5))));
    if ((v196 & v194) != 1) {
        v241 = 0;
    } else if (*(uint32_u *)&local_338[24] != 4) {
        v241 = 0;
    } else {
        v242 = local_3a9;
        local_3a9 = v242 ^ 1;
        if (v242 == 1) {
            v241 = 0;
        } else {
            v241 = (uint8_t)sub_145e07450(local_3a8, v8, local_268);
        }
    }
    if (__builtin_expect(!!(sub_1442cf190(*(uint64_u *)(*(uint64_u *)&local_398[16] + 16)) != 0), 0)) {
        v243 = (void *)sub_1442cf190(*(uint64_u *)(*(uint64_u *)&local_398[16] + 16));
        v244 = sub_1456f9370(v8->f0x328_32, v8->f0x330_64);
        v245 = VCALL(v243, 81)(v243);
        if ((uint16_t)v244 == 0xffff || (uint8_t)v245 == 0) {
            v246 = 0;
        } else {
            v246 = *(uint32_u *)(sub_144da1090(VCALL(v243, 21)(v243), (uint32_t)(int16_t)v244, local_398) + 28);
        }
    } else {
        v246 = 0;
    }
    v247 = v241 != 0 ? (uint64_t)local_268 : 0;
    v248 = sub_1442cf190(*(uint64_u *)(*(uint64_u *)&local_398[16] + 16));
    v249 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v250 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v249), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v249, v249), v72));
    v251 = v_truncsats32to16x4(v_ftosi_rtz32x4(v250));
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v250), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), ((uint128_t)v251 << 64) | v251, 0, 1, 2, 4);
    v252 = (struct s_1420cad50_1 *)sub_1442cda60(&local_1a8, local_3a8, v248, v246, v247);
    if (v252 != NULL) {
        local_2bc = a2->f0x0_32;
        v253 = *(ptr_u *)&local_338[112];
        if (sub_14065f580(v253->f0x48_64, &local_2bc, v252, 0) != 0) {
            sub_144e3ba40(v252, local_398);
            if (*(uint64_u *)local_398 != 0) {
                sub_141ca57b0(*(uint64_u *)&local_398[16], local_398, local_2b8);
            }
        }
    }
    return;
}
