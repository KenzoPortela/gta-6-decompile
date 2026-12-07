#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/system/system_140326540.h"
#include "americas/src/sub_story/game/system/system_1403265a0.h"
#include "americas/src/sub_story/game/audio/audio_140326640.h"
#include "americas/src/sub_story/game/audio/audio_140326970.h"
#include "americas/src/sub_story/game/audio/audio_140326ef0.h"
#include "americas/src/sub_story/game/audio/audio_140327040.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/scene/scene_144dd2ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dd3870.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e60d0.h"

int32_t sub_1451e51d0(uint64_t a1, uint32_t a2, struct s_1451e51d0_2 *a3)
{
    uint64_t v1, v2, v8, v20, v22, v56, v59, v61, v62, v68, v70, v72, v73, v78, v79;
    uint8_t v3, v7, v9, v13, v15, v16, v18, v19, v23, v51, v52, v53, v57, v58, v63, v67, v71, v74, v75,
        v77, v80;
    uint32_t v4, v5, v6, v11, v12, v14, v24, v25, v55, v64, v66, v81, v82, v83, v85, v86;
    void *v10, *v17, *v54, *v84, *v87;
    bool v21, v65, v76;
    v256_t v26, v27, v28, v33, v34, v35, v36, v37, v44, v45, v46, v47, v48;
    uint128_t v29, v30, v31, v32, v38, v39, v40, v41, v42, v43, v49, v50;
    struct s_1451e51d0_33 *v60;
    struct s_1451e51d0_32 *v69;
    uint8_t local_128[72];
    uint32_t local_e0;
    uint8_t local_dc[24];
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[84];

    a3->f0x4cc_32 = a3->f0x4cc_32 + 1;
    *(uint64_u *)&local_bc[12] = a1;
    v1 = sub_144dd3550(sub_144ddb100(0), a2, 238);
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(uint8_t *)(v1 + 8);
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 11) == 0), 0)) {
        v2 = v3 != 0;
    } else {
        *(uint8_t *)&local_128[51] = v3;
        v4 = a3->f0x4cc_32;
        *(uint32_u *)&local_128[68] = 0;
        *(uint64_u *)&local_128[56] = v1;
        *(uint64_u *)&local_bc[4] = v4;
        *(uint32_u *)&local_dc[20] = v4 + 1;
        *(ptr_u *)&local_dc[12] = (void *)a3 + 1200;
        *(ptr_u *)&local_dc[4] = (void *)a3 + 1204;
        *(v256_u *)&local_bc[52] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
        *(v256_u *)&local_bc[20] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v5 = 0;
        v6 = 1;
        v2 = v3 == 0;
        v7 = 0;
        for (;;) {
            v8 = v5;
            *(uint32_u *)&local_128[44] = v6;
            v9 = a3->f0x4d7_8;
            *(uint32_u *)&local_128[52] = v2;
            v10 = (void *)(v1 + (v8 << 3));
            a3->f0x4d7_8 = (v9 & 0xfd) | ((*(uint8_t *)(v10 + 17) != 0) << 1);
            if (v5 != 0) {
                sub_144dd3330(*(uint32_u *)(v1 + ((uint64_t)(v5 - 1) << 3) + 12), local_bc);
                v11 = (uint32_t)sub_1451e57e0(*(uint32_u *)local_bc);
            } else {
                v11 = 0;
            }
            v12 = v11 + *(uint32_u *)&local_dc[20];
            v13 = a3->f0x4d6_8;
            v14 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
            v15 = ((a3->f0x4b0_32 & v14) != 0) & (v13 == 1);
            v16 = ((a3->f0x4b4_32 & v14) != 0) & (v13 == 2);
            v17 = v10 + 16;
            v18 = (v15 | v16) & (*(uint8_t *)v17 != 0);
            v19 = v18;
            v20 = (uint64_t)local_128 + v8 + 200;
            *(uint8_t *)v20 = v18;
            if (__builtin_expect(!!(v18 == 1), 0)) {
                v21 = v15 != 0;
                a3->f0x4d5_8 = v21 ? 1 : (uint32_t)(uint8_t)(v16 << 1);
                sub_144dd3330(*(uint32_u *)(v10 + 12), &local_c0);
                v22 = sub_1451e57e0(local_c0);
                a3->f0x4cc_32 = a3->f0x4cc_32 + (uint32_t)v22;
                if ((uint32_t)v22 == 0) {
                    v19 = 1;
                    v23 = *(uint32_u *)&local_128[52];
                    v1 = *(uint64_u *)&local_128[56];
                    v24 = *(uint32_u *)&local_128[44];
                } else {
                    v23 = *(uint32_u *)&local_128[52];
                    v25 = (uint32_t)(v22 + 7) & 0xfffffff8;
                    v26 = v_shuffle32x8(zext256_32(v12), zext256_32(v12), 0, 0, 0, 0, 0, 0, 0, 0);
                    v27 = zext256_32((uint32_t)v22 - 1);
                    v28 = v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0);
                    if (v21) {
                        v1 = *(uint64_u *)&local_128[56];
                        v24 = *(uint32_u *)&local_128[44];
                        v29 = a3->f0x4a8_32;
                        v30 = 0;
                        v31 = u128(0x300000002, 0x100000000);
                        v32 = u128(0x700000006, 0x500000004);
                        do {
                            v33 = concat256_128(v32, v31);
                            v34 = v_add32x8(v33, *(v256_u *)&local_bc[20]);
                            v35 = concat256_128(v30, v29);
                            v36 = or256(v35, v_shlv32x8(*(v256_u *)&local_bc[52], v_add32x8(v33, v26)));
                            v29 = trunc128_256(v36);
                            v30 = extract128_256(v36, 128);
                            v31 = trunc128_256(v34);
                            v32 = extract128_256(v34, 128);
                            v25 = v25 - 8;
                        } while (v25 != 0);
                        v37 = v_select32x8(v_eq32x8(v33, v_umin32x8(v33, v28)), v36, v35);
                        v38 = trunc128_256(v37) | extract128_256(v37, 128);
                        v39 = v38 | v_shuffle32x4(v38, v38, 2, 3, 6, 7);
                        a3->f0x4a8_32 = v39 | v_shuffle32x4(v39, v39, 1, 1, 5, 5);
                    } else {
                        v1 = *(uint64_u *)&local_128[56];
                        v24 = *(uint32_u *)&local_128[44];
                        v40 = a3->f0x4ac_32;
                        v41 = 0;
                        v42 = u128(0x300000002, 0x100000000);
                        v43 = u128(0x700000006, 0x500000004);
                        do {
                            v44 = concat256_128(v43, v42);
                            v45 = v_add32x8(v44, *(v256_u *)&local_bc[20]);
                            v46 = concat256_128(v41, v40);
                            v47 = or256(v46, v_shlv32x8(*(v256_u *)&local_bc[52], v_add32x8(v44, v26)));
                            v40 = trunc128_256(v47);
                            v41 = extract128_256(v47, 128);
                            v42 = trunc128_256(v45);
                            v43 = extract128_256(v45, 128);
                            v25 = v25 - 8;
                        } while (v25 != 0);
                        v48 = v_select32x8(v_eq32x8(v44, v_umin32x8(v44, v28)), v47, v46);
                        v49 = trunc128_256(v48) | extract128_256(v48, 128);
                        v50 = v49 | v_shuffle32x4(v49, v49, 2, 3, 6, 7);
                        a3->f0x4ac_32 = v50 | v_shuffle32x4(v50, v50, 1, 1, 5, 5);
                    }
                }
            } else {
                sub_144dd3330(*(uint32_u *)(v10 + 12), &local_c4);
                if (__builtin_expect(!!((uint8_t)sub_1451e59f0(*(uint64_u *)&local_bc[12], local_c4, a3)   != 0), 0)) {
                    v23 = *(uint32_u *)&local_128[52];
                    *(uint8_t *)v20 = 1;
                    v19 = 1;
                    v51 = a3->f0x4d5_8;
                    v52 = *(uint32_u *)&local_128[68];
                    v53 = *(uint8_t *)v17;
                    *(uint32_u *)&local_128[68] = v52 == 0 ? (uint32_t)v51 : (uint32_t)v52;
                    if (v53 == 0) {
                        v24 = *(uint32_u *)&local_128[44];
                    } else {
                        if (v51 > 1) {
                            if (v51 != 2) {
                                v24 = *(uint32_u *)&local_128[44];
                                goto L_b9;
                            }
                            v54 = *(ptr_u *)&local_dc[4];
                        } else {
                            v54 = *(ptr_u *)&local_dc[12];
                        }
                        *(uint32_u *)v54 = *(uint32_u *)v54 | v14;
                        v24 = *(uint32_u *)&local_128[44];
                    }
                } else {
                    v19 = 0;
                    v23 = *(uint32_u *)&local_128[52];
                    v24 = *(uint32_u *)&local_128[44];
                }
            }
        L_b9:
            v55 = v5 + 1;
            v56 = v24;
            if ((a3->f0x4d7_8 & 8) != 0) {
                v57 = *(uint8_t *)(v1 + 11);
                v58 = 1;
                if (v55 < v57) {
                    v59 = v56;
                    for (;;) {
                        v60 = *(ptr_u *)&local_128[56];
                        sub_144dd3330(*(uint32_u *)((void *)v60 + (v59 << 3) + 12), local_dc);
                        v61 = sub_1451e57e0(*(uint32_u *)local_dc);
                        a3->f0x4cc_32 = a3->f0x4cc_32 + (uint32_t)v61;
                        v59 = v59 + 1;
                        v62 = v60->f0xb_8;
                        if (v59 >= v62) break;
                    }
                } else {
                    v62 = v57;
                }
                v2 = 0;
                v1 = *(uint64_u *)&local_128[56];
            } else {
                v63 = v19 & v23;
                v64 = v19 | v23;
                v65 = *(uint8_t *)&local_128[51] != 0;
                v2 = v65 ? v64 : (uint32_t)v63;
                v66 = *(uint8_t *)(v1 + 10) == 0 ? (v65 ? v64 : (uint32_t)(v63 ^ 1)) : (uint32_t)v7;
                v67 = *(uint8_t *)(v1 + 11);
                if (__builtin_expect(!!(((v55 < v67) & (uint8_t)v66) == 1), 0)) {
                    v68 = v56;
                    do {
                        v69 = *(ptr_u *)&local_128[56];
                        sub_144dd3330(*(uint32_u *)((void *)v69 + (v68 << 3) + 12), local_dc);
                        v70 = sub_1451e57e0(*(uint32_u *)local_dc);
                        a3->f0x4cc_32 = a3->f0x4cc_32 + (uint32_t)v70;
                        v68 = v68 + 1;
                        v62 = v69->f0xb_8;
                    } while (v68 < v62);
                    v58 = v66;
                    v1 = *(uint64_u *)&local_128[56];
                } else {
                    v62 = v67;
                    v58 = v66;
                }
            }
            v6 = v24 + 1;
            v71 = (v55 >= (uint32_t)v62) | v58;
            v7 = v71;
            if ((v71 & 1) == 0) goto continue_1451e53ce;
            if (__builtin_expect(!!(v5 == -1), 0)) {
                a3->f0x4d5_8 = *(uint32_u *)&local_128[68];
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v72 = *(uint64_u *)&local_bc[4];
            if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
                v73 = 0;
                for (;;) {
                    if (__builtin_expect(!!(*(uint8_t *)(local_128 + v73 + 200) == 1), 0)) {
                        v74 = a3->f0x4d5_8;
                        v75 = v72 + 1;
                        v76 = v74 == 0;
                        v77 = a3->f0x4d6_8 == v74;
                        if ((a3->f0x4b8_32 >> ((uint32_t)v75 & 0x1f)) & 1 && (v76 | v77) != 0) {
                            v78 = v74 == 2 ? *(uint64_u *)&local_dc[4] : *(uint64_u *)&local_dc[12];
                            *(uint32_u *)v78 = *(uint32_u *)v78 & ~((uint32_t)1 << (v75 & 0x1f));
                        }
                    }
                    sub_144dd3330(*(uint32_u *)(v1 + (v73 << 3) + 12), &local_e0);
                    v72 = (uint32_t)v72 + (uint32_t)sub_1451e57e0(local_e0);
                    v73 = v73 + 1;
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (v56 == v73) {
                        a3->f0x4d5_8 = *(uint32_u *)&local_128[68];
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
            v79 = 0;
            for (;;) {
                v80 = a3->f0x4d5_8;
                v81 = v72 + 1;
                if (__builtin_expect(!!(v80 == 1), 0)) {
                    if (!((a3->f0x4b8_32 >> (v81 & 0x1f)) & 1)) {
                        v82 = (uint32_t)1 << ((uint8_t)v81 & 0x1f);
                        if ((a3->f0x4bc_32 & v82) != 0) {
                            v83 = v82;
                            v84 = *(ptr_u *)&local_dc[12];
                            *(uint32_u *)v84 = *(uint32_u *)v84 & ~v83;
                        }
                    }
                } else if (v80 == 2 && !((a3->f0x4b8_32 >> (v81 & 0x1f)) & 1)) {
                    v85 = (uint32_t)1 << ((uint8_t)v81 & 0x1f);
                    if (__builtin_expect(!!((a3->f0x4c0_32 & v85) != 0), 0)) {
                        v86 = v85;
                        v87 = *(ptr_u *)&local_dc[4];
                        *(uint32_u *)v87 = *(uint32_u *)v87 & ~v86;
                    }
                }
                sub_144dd3330(*(uint32_u *)(v1 + (v79 << 3) + 12), &local_e0);
                v72 = (uint32_t)v72 + (uint32_t)sub_1451e57e0(local_e0);
                v79 = v79 + 1;
                if (__builtin_expect(!!(v56 == v79), 0)) {
                    v2 = 0;
                    break;
                }
            }
            a3->f0x4d5_8 = *(uint32_u *)&local_128[68];
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        continue_1451e53ce:
            v5 = v55;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1451e57e0(uint32_t a1)
{
    struct s_1451e57e0_32 *v1;
    struct s_144dd33e0_1 *v2;
    uint64_t v3, v6, v7, v9, v13, v14;
    uint32_t v4, v10, v12, v15, v16;
    struct s_1451e57e0_34 *v5;
    struct s_1451e57e0_33 *v8;
    struct s_1451e57e0_35 *v11;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[4];
    uint8_t local_24[4];

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, local_38) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)local_38;
    v2 = *(ptr_u *)&local_38[8];
    v3 = sub_144dd3460(v1, v2);
    v4 = v3 - 209;
    if (__builtin_expect(!!(v4 <= 51), 1)) {
        switch ((uint64_t)v4) {
        case 0: case 27: case 38:
            return 1;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50:
            return 0;
        case 28:
            v5 = (struct s_1451e57e0_34 *)sub_144dd3550(sub_144ddb100(0), a1, 237);
            if (v5 == NULL) {
                return 1;
            }
            v6 = (uint64_t)local_24;
            v7 = v5->f0x8_32;
            break;
        case 29:
            v8 = (struct s_1451e57e0_33 *)sub_144dd3550(sub_144ddb100(0), a1, 238);
            if (v8 == NULL) {
                return 1;
            }
            if (v8->f0xb_8 == 0) {
                return 1;
            }
            v9 = 0;
            v10 = 0;
            for (;;) {
                sub_144dd3330(*(uint32_u *)((void *)v8 + (v9 << 3) + 12), &local_3c);
                v10 = v10 + (uint32_t)sub_1451e57e0(local_3c);
                v9 = v9 + 1;
                if (v9 >= v8->f0xb_8) {
                    return v10 + 1;
                }
            }
            break;
        case 51:
            v11 = (struct s_1451e57e0_35 *)sub_144dd3550(sub_144ddb100(0), a1, 260);
            if (v11 == NULL) {
                return 1;
            }
            v6 = (uint64_t)local_28;
            v7 = v11->f0x8_32;
            break;
        default:
            __unreachable();
        }
        sub_144dd3330(v7, v6);
        v10 = (uint32_t)sub_1451e57e0(*(uint32_u *)v6);
        return v10 + 1;
    }
    if ((uint32_t)v3 != 304) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v1, v2, 304, 0) == 0), 0)) {
        sub_144dd3330(*(uint32_u *)8, &local_40);
        v12 = (uint32_t)sub_1451e57e0(local_40);
        sub_144dd3330(*(uint32_u *)12, &local_44);
        v13 = sub_1451e57e0(local_44);
        v14 = *(uint32_u *)16;
    } else {
        sub_144dd3330(v1->f0x8_32, &local_40);
        v12 = (uint32_t)sub_1451e57e0(local_40);
        sub_144dd3330(v1->f0xc_32, &local_44);
        v13 = sub_1451e57e0(local_44);
        v14 = v1->f0x10_32;
    }
    v15 = (uint32_t)v13 + v12;
    sub_144dd3330(v14, &local_48);
    v16 = (uint32_t)sub_1451e57e0(local_48)   + v15;
    return v16;
}

int32_t sub_1451e59f0(struct s_140326b40_0 *a1, uint32_t a2, struct s_1451e59f0_2 *a3)
{
    struct s_144dd3390_0 *v1;
    uint64_t v2, v6, v10;
    uint8_t v3, v7, v9;
    int32_t v4, v5, v11;
    bool v8;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    v1 = (struct s_144dd3390_0 *)sub_144ddb100(0);
    v2 = a2;
    if ((uint8_t)sub_144dd3360(v1, a2, local_38) == 0) {
        return 0;
    }
    v3 = a3->f0x4d7_8;
    a3->f0x4d7_8 = v3 | 2;
    v4 = (uint32_t)sub_144dd3460(*(uint64_u *)local_38, *(uint64_u *)&local_38[8]);
    v5 = v4 - 209;
    if (__builtin_expect(!!(v5 > 51), 0)) {
        if (v4 != 304) {
            v6 = 0;
            v7 = 255;
        } else {
            v6 = sub_140326ef0(a1, v2, a3);
            v7 = a3->f0x4cc_32;
        }
    } else {
        switch ((uint64_t)v5) {
        case 0:
            if ((v3 & 4) != 0) {
                a3->f0x4d7_8 = v3 | 0xa;
                v6 = 0;
                v7 = 255;
            } else {
                v6 = sub_1451e5b90(a1, a2, a3);
                v7 = a3->f0x4cc_32;
            }
            break;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50:
            v6 = 0;
            v7 = 255;
            break;
        case 27:
            v6 = sub_140326640(a1, a2, a3);
            v7 = a3->f0x4cc_32;
            break;
        case 28:
            v7 = a3->f0x4cc_32 + 1;
            v6 = sub_140327040(a1, v2, a3);
            break;
        case 29:
            v7 = a3->f0x4cc_32 + 1;
            v6 = sub_1451e51d0(a1, v2, a3);
            break;
        case 38:
            if ((v3 & 4) != 0) {
                a3->f0x4d7_8 = v3 | 0xa;
                v6 = 0;
                v7 = 255;
            } else {
                v6 = sub_140326970(a1, a2, a3);
                v7 = a3->f0x4cc_32;
            }
            break;
        case 51:
            if ((v3 & 4) != 0) {
                a3->f0x4d7_8 = v3 | 0xa;
                v6 = 0;
                v7 = 255;
            } else {
                v7 = a3->f0x4cc_32 + 1;
                v6 = sub_1403265a0(a1, v2, a3);
            }
            break;
        default:
            __unreachable();
        }
    }
    v8 = (v3 & 2) == 0;
    if (__builtin_expect(!!((a3->f0x4d7_8 & 8) != 0), 1)) {
        v9 = 0;
    } else {
        v9 = v8 ^ (uint8_t)v6;
    }
    if (v9 != 0) {
        v10 = (uint64_t)a3 + ((uint64_t)(a3->f0x4d5_8 == 2) << 2) + 1212;
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << (v7 & 0x1f));
        v11 = 1;
    } else {
        v11 = 0;
    }
    return v11;
}

int32_t sub_1451e5b90(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_1451e5b90_2 *a3)
{
    struct s_1451e5b90_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    a3->f0x4cc_32 = a3->f0x4cc_32 + 1;
    v1 = (struct s_1451e5b90_32 *)sub_144dd3550(sub_144ddb100(0), a2, 209);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (int32_t)a3->f0x4cc_32;
    if (__builtin_expect(!!((uint8_t)sub_1451e5cc0(a1, v1, a3, sub_1451e5c80(*(uint8_t *)((void *)a3 + v2 + 1152), *(uint32_u *)((void *)a3 + (v2 << 2) + 1024), v1->f0x14_32)) != 0), 0)) {
        sub_144dd3330(v1->f0x18_32, &local_24);
        if (__builtin_expect(!!((uint8_t)sub_140326540(local_24) == 0), 0)) {
            sub_144dd3330(v1->f0x1c_32, &local_28);
            if ((uint8_t)sub_140326540(local_28) == 0) {
                v3 = 0;
                v4 = 1;
                a3->f0x4d5_8 = v3;
                return (uint32_t)(((uint8_t)v3 == a3->f0x4d6_8) | v4);
            }
        }
        sub_144dd3330(v1->f0x18_32, &local_2c);
        v3 = sub_140326a50(local_2c);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v3 = (v3 & 0xffffffffffffff00) | a3->f0x4d6_8;
        }
        v4 = 0;
        a3->f0x4d5_8 = v3;
        return (uint32_t)(((uint8_t)v3 == a3->f0x4d6_8) | v4);
    }
    return 0;
}

uint128_t sub_1451e5c80(uint8_t a1, uint128_t a2, uint128_t a3)
{
    if (a1 >= 6) {
        return a3;
    }
    switch ((uint64_t)a1) {
    case 0:
        break;
    case 1:
        return insert128(a3, as_u32(as_f32((uint32_t)a3) + as_f32((uint32_t)a2)), 0, 32);
    case 2:
        return insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a2)), 0, 32);
    case 3:
        return insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)a2))), 0, 32);
    case 4:
        a2 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), as_f32((uint32_t)a2))), 0, 32);
        break;
    case 5:
        return insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)a2)), 0, 32);
    default:
        __unreachable();
    }
    return a2;
}

uint64_t sub_1451e5cc0(struct s_144dd2e20_1 *a1, struct s_1451e5cc0_1 *a2, struct s_1451e5cc0_2 *a3, float a4)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v3, v7, v11, v12, v31;
    uint8_t v2, v30;
    void *v4, *v5, *v8, *v9, *v22, *v29, *v32;
    bool v6, v25, v28;
    uint128_t v10, v27;
    uint32_t v13, v15, v16, v19, v20, v21, v23;
    struct s_144dd2e20_1 *v14;
    float v17, v24, v26, v33;
    struct s_1451e5cc0_32 *v18;
    uint8_t local_185;
    uint32_t local_184;
    uint8_t local_180[24];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[88];
    uint8_t local_f8[88];

    local_184 = 0;
    v1 = (int32_t)a3->f0x4cc_32;
    v2 = a3->f0x4d6_8;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    *(uint32_u *)local_180 = 0;
    local_185 = v2;
    v4 = (void *)a3 + (v1 << 4);
    v5 = v4 + 512;
    *(ptr_u *)&local_180[8] = v4;
    v6 = v2 == 2;
    v7 = v6 ? (uint64_t)v5 : (uint64_t)v4;
    *(ptr_u *)&local_180[16] = v5;
    v8 = (void *)(v7 + 4);
    *(uint32_u *)&local_180[4] = *(uint32_u *)v8;
    v9 = (void *)a3->f0x4a0_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = *(uint32_u *)(v9 + ((uint32_t)v6 << 5) + 16);
    } else {
        *(uint64_u *)local_158 = 0x3f800000;
        *(uint64_u *)&local_158[8] = 0;
        *(uint64_u *)&local_158[24] = 0;
        *(uint64_u *)&local_158[16] = 0x3f80000000000000;
        *(uint64_u *)&local_158[32] = 0;
        *(uint64_u *)&local_158[40] = 0x3f800000;
        *(uint128_t *)&local_158[48] = 0;
        *(uint128_u *)&local_158[72] = 0;
        sub_144dd3330(a2->f0x18_32, &local_15c);
        v11 = sub_144dd2dc0(local_15c, a1, (uint32_t)v3);
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v12 = (uint64_t)&local_15c;
        } else {
            v3 = (rbp & 0xffffffffffffff00) | a2->f0x10_8;
            v13 = (r12 & 0xffffffffffffff00) | a3->f0x4d6_8;
            sub_144dd3330(a2->f0x18_32, &local_160);
            ((uint64_t (*)(FD_ANYARGS))sub_144dd2ec0)(local_160, v13, (uint32_t)v3, local_158, v11,   &v12);
        }
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0x3f800000;
        *(uint128_t *)&local_f8[48] = 0;
        *(uint128_u *)&local_f8[72] = 0;
        if ((uint32_t)sub_144e66270(a2->f0x1c_32) != 0) {
            v3 = (v3 & 0xffffffffffffff00) | a3->f0x4d6_8;
            sub_144dd3330(a2->f0x1c_32, &local_164);
            v14 = (struct s_144dd2e20_1 *)sub_144dd2dc0(local_164, a1, (uint32_t)v3);
            v12 = (uint64_t)&local_164;
            a1 = v14 != NULL ? v14 : a1;
        }
        v15 = (v3 & 0xffffffffffffff00) | a2->f0x11_8;
        v16 = (v12 & 0xffffffffffffff00) | a3->f0x4d6_8;
        sub_144dd3330(a2->f0x1c_32, &local_168);
        sub_144dd2ec0(local_168, v16, v15, local_f8, a1);
        if ((uint8_t)sub_144dd3870(local_158, local_f8, a2->f0x8_8, a2->f0x10_8, a2->f0x11_8, &local_184, a2->f0x21_8 != 0, local_180) == 0) {
            return 0;
        }
        v10 = local_184;
        v1 = a3->f0x4cc_32;
    }
    v17 = as_f32((uint32_t)v10) * a2->f0xc_f32;
    v18 = *(ptr_u *)&local_180[16];
    v19 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    if (__builtin_expect(!!(local_185 != 2), 0)) {
        v20 = a3->f0x4a8_32;
        if ((v20 & v19) == 0) goto L_b9;
        v21 = v20;
        v18 = *(ptr_u *)&local_180[8];
        v22 = (void *)a3 + 1192;
    } else {
        v23 = a3->f0x4ac_32;
        if ((v23 & v19) == 0) goto L_b9;
        v21 = v23;
        v22 = (void *)a3 + 1196;
    }
    v18->f0x0_32 = 0x4cbebc20;
    *(uint32_u *)v8 = 0x4cbebc20;
    v18->f0x8_64 = 0x4cbebc20;
    *(uint32_u *)v22 = ~v19 & v21;
L_b9:
    *(uint8_t *)&local_158[28] = 0;
    *(uint32_u *)&local_158[20] = a2->f0x12_8;
    *(uint32_u *)&local_158[24] = a2->f0x20_8;
    *(float_u *)&local_158[8] = a4;
    *(float_u *)local_158 = v17;
    v24 = *(float_u *)v7;
    v25 = f32_unordered(v24, 100000000.0f);
    v26 = v17 - v24;
    v27 = insert128(v10, as_u32(v26), 0, 32);
    *(float_u *)&local_158[4] = v24;
    v28 = f32_lessgreater(v24, 100000000.0f);
    if (!v28 && !v25) {
        v26 = 0.0f;
    }
    *(float_u *)&local_158[12] = v26;
    v29 = (void *)(v7 + 8);
    *(uint32_u *)&local_158[16] = *(uint32_u *)v29;
    *(uint32_u *)v7 = v10;
    v30 = (as_f32((uint32_t)(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) & (v28 | v25);
    if (v30 == 1) {
        *(float_u *)v29 = v26;
        *(uint32_u *)v8 = *(uint32_u *)local_180;
    }
    v31 = sub_1451e60d0(local_158);
    if (__builtin_expect(!!((uint8_t)v31 != 0 && a2->f0x22_8 != 0), 0)) {
        v31 = (v31 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(v10, as_u32(as_f32((uint32_t)v10) - *(float_u *)(v7 + 12)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2->f0x24_f32);
    }
    if (v30 == 0) {
        return v31;
    }
    v32 = (void *)(v7 + 12);
    v33 = *(float_u *)v32;
    if ((uint8_t)(v26 > 0.0f ? (uint32_t)(as_f32((uint32_t)v10) > v33) : (uint32_t)(v33 > as_f32((uint32_t)v10))) != 0) {
        v10 = (uint128_t)as_u32(v33);
    }
    *(uint32_u *)v32 = v10;
    return v31;
}
