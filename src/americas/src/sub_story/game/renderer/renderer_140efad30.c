#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140efad30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140efad30(void *a1, struct s_140efad30_1 *a2)
{
    struct s_140efad30_32 *v1;
    uint32_t v2, v8, v10, v51, v52, v55, v58;
    struct s_140efad30_33 *v3;
    uint64_t v4, v12, v13, v32, v33, v34, v45, v46, v48, v49, v57, v60, v61, v62, v78, v81, v82;
    void *v5, *v11, *v14, *v16, *v19, *v22, *v30, *v47, *v50, *v64, *v67, *v70, *v80;
    uint8_t v6, v7, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v59;
    struct s_140efad30_34 *v9;
    uint128_t v15, v17, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v63, v65, v66, v68, v69, v71,
        v72, v73, v74, v75, v76, v77;
    float v31, v79;
    struct s_140efb500_1 *v53;
    struct s_140efad30_35 *v54;
    struct s_140efb500_0 *v56;
    uint8_t local_c5;
    uint8_t local_c4[44];

    v1 = (struct s_140efad30_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        sub_140efb410(v1);
    }
    *(ptr_u *)a1 = v1;
    v3 = (struct s_140efad30_33 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    v4 = sub_140efb370(v3, v2);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_c4[28] = v2;
    local_c5 = v4;
    *(ptr_u *)&local_c4[36] = (void *)v3 + ((uint64_t)v2 << 4);
    *(ptr_u *)&local_c4[12] = (void *)v1 + 216;
    *(ptr_u *)&local_c4[4] = (void *)v1 + 220;
    v5 = (void *)v1 + 160;
    *(ptr_u *)&local_c4[20] = v5;
    v6 = 1;
    v7 = v4;
    v8 = v2;
    do {
        v9 = (struct s_140efad30_34 *)v3->f0x0_64;
        if ((v6 & 1) != 0) {
            sub_140efb770(v1, v9);
            v10 = v1->f0xa4_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (void *)v1->f0xa8_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    v12 = ((uint64_t)v10 << 6) + ((uint64_t)v10 << 8);
                    v13 = 0;
                    do {
                        v14 = v11 + v13;
                        if (__builtin_expect(!!(*(uint32_u *)(v14 + 220) == v1->f0xc_32), 0)) {
                            v15 = v1->f0x20_32;
                            v16 = v14 + 224;
                            v17 = *(uint128_t *)v16;
                            v18 = v1->f0x24_32;
                            v19 = v14 + 240;
                            v20 = *(uint128_t *)v19;
                            v21 = v1->f0x28_32;
                            v22 = v14 + 256;
                            v23 = *(uint128_t *)v22;
                            v24 = v1->f0x38_32;
                            v25 = v1->f0x48_32;
                            v26 = v1->f0x30_32;
                            v27 = v1->f0x34_32;
                            v28 = v1->f0x40_32;
                            v29 = v1->f0x44_32;
                            *(uint128_t *)v16 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17)));
                            *(uint128_t *)v19 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v17)));
                            *(uint128_t *)v22 = v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v17)));
                        }
                        if (v8 >= 2) {
                            v30 = v14 + 212;
                            *(float_u *)v30 = v3->f0x8_f32 * *(float_u *)v30;
                        }
                        v13 = v13 + 320;
                    } while (v12 != v13);
                } else {
                    if (v8 < 2) goto continue_b42;
                    v31 = v3->f0x8_f32;
                    v32 = ((uint64_t)v10 << 6) + ((uint64_t)v10 << 8);
                    v33 = 0;
                    do {
                        v34 = (uint64_t)v11 + v33 + 212;
                        *(float_u *)v34 = v31 * *(float_u *)v34;
                        v33 = v33 + 320;
                    } while (v32 != v33);
                }
            }
            if (v7 != 0) {
                *(uint64_u *)&v1->f0x20_32 = 0x3f800000;
                *(uint64_u *)((void *)v1 + 40) = 0;
                *(uint64_u *)&v1->f0x30_32 = 0x3f80000000000000;
                *(uint64_u *)((void *)v1 + 56) = 0;
                *(uint64_u *)&v1->f0x40_32 = 0;
                *(uint64_u *)((void *)v1 + 72) = 0x3f800000;
            }
        } else {
            v1->f0x8_32 = v1->f0x8_32 | v9->f0x8_32;
            v35 = v1->f0x90_8;
            v36 = v9->f0x90_8;
            v1->f0x90_8 = v35 > v36 ? (uint32_t)v35 : (uint32_t)v36;
            v37 = v1->f0x91_8;
            v38 = v9->f0x91_8;
            v1->f0x91_8 = v37 > v38 ? (uint32_t)v37 : (uint32_t)v38;
            v39 = v1->f0x92_8;
            v40 = v9->f0x92_8;
            v1->f0x92_8 = v39 > v40 ? (uint32_t)v39 : (uint32_t)v40;
            v41 = v1->f0x93_8;
            v42 = v9->f0x93_8;
            v1->f0x93_8 = v41 > v42 ? (uint32_t)v41 : (uint32_t)v42;
            v43 = v1->f0x94_8;
            v44 = v9->f0x94_8;
            v1->f0x94_8 = v43 > v44 ? (uint32_t)v43 : (uint32_t)v44;
            v1->f0x54_f32 = f32_max_x86(v1->f0x54_f32, v9->f0x54_f32);
            v1->f0x14_f32 = f32_min_x86(v1->f0x14_f32, v9->f0x14_f32);
            if (v1->f0x78_64 == 0) {
                v45 = v9->f0x78_64;
                if (__builtin_expect(!!(v45 != 0), 0)) {
                    v1->f0x78_64 = v45;
                }
            }
            if (v1->f0xc8_64 == 0) {
                v46 = v9->f0xc8_64;
                if (__builtin_expect(!!(v46 != 0), 0)) {
                    v1->f0xc8_64 = v46;
                }
            }
            sub_144f16940(*(uint64_u *)&local_c4[12], local_c4);
            if ((~*(uint32_u *)local_c4 & 0xfffffff) == 0) {
                v47 = (void *)v9 + 216;
                sub_144f16940(v47, local_c4);
                if (__builtin_expect(!!((~*(uint32_u *)local_c4 & 0xfffffff) != 0), 0)) {
                    sub_1410a35f0(*(uint64_u *)&local_c4[12], v47);
                }
            }
            if (v1->f0x80_64 == 0) {
                v48 = v9->f0x80_64;
                if (__builtin_expect(!!(v48 != 0), 0)) {
                    v1->f0x80_64 = v48;
                }
            }
            if (v1->f0xd0_64 == 0) {
                v49 = v9->f0xd0_64;
                if (__builtin_expect(!!(v49 != 0), 0)) {
                    v1->f0xd0_64 = v49;
                }
            }
            sub_144f16940(*(uint64_u *)&local_c4[4], local_c4);
            if ((~*(uint32_u *)local_c4 & 0xfffffff) == 0) {
                v50 = (void *)v9 + 220;
                sub_144f16940(v50, local_c4);
                if (__builtin_expect(!!((~*(uint32_u *)local_c4 & 0xfffffff) != 0), 0)) {
                    sub_1410a35f0(*(uint64_u *)&local_c4[4], v50);
                }
            }
            v51 = v9->f0xa4_32;
            if (v51 == 0) goto continue_b42;
            v52 = v1->f0xa4_32;
            v53 = (struct s_140efb500_1 *)v9->f0xa8_64;
            v54 = *(ptr_u *)&local_c4[20];
            v55 = v52 + v51;
            if (v55 > v54->f0x0_32) {
                sub_1409cead0(v54, v55);
            }
            v56 = (struct s_140efb500_0 *)((uint64_t)v1->f0xa4_32 * 320 + v1->f0xa8_64);
            v57 = ((uint64_t)v51 << 6) + ((uint64_t)v51 << 8);
            do {
                if (v56 != NULL) {
                    sub_140efb500(v56, v53);
                }
                v56 = (void *)v56 + 320;
                v53 = (void *)v53 + 320;
                v57 = v57 - 320;
            } while (v57 != 0);
            v58 = v51 + v1->f0xa4_32;
            v8 = *(uint64_u *)&local_c4[28];
            v59 = local_c5;
            v7 = v59;
            v1->f0xa4_32 = v58;
            if (v52 >= v58) goto continue_b42;
            if (__builtin_expect(!!(v59 != 0), 0)) {
                v60 = ((uint64_t)v52 << 6) + ((uint64_t)v52 << 8);
                v61 = v52;
                do {
                    v62 = v1->f0xa8_64 + v60;
                    if (__builtin_expect(!!(*(uint32_u *)(v62 + 220) == v9->f0xc_32), 0)) {
                        v63 = v9->f0x20_32;
                        v64 = (void *)(v62 + 224);
                        v65 = *(uint128_t *)v64;
                        v66 = v9->f0x24_32;
                        v67 = (void *)(v62 + 240);
                        v68 = *(uint128_t *)v67;
                        v69 = v9->f0x28_32;
                        v70 = (void *)(v62 + 256);
                        v71 = *(uint128_t *)v70;
                        v72 = v9->f0x38_32;
                        v73 = v9->f0x48_32;
                        v74 = v9->f0x30_32;
                        v75 = v9->f0x34_32;
                        v76 = v9->f0x40_32;
                        v77 = v9->f0x44_32;
                        *(uint128_t *)v64 = v_fmuladd32x4(v71, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v65)));
                        *(uint128_t *)v67 = v_fmuladd32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v65)));
                        *(uint128_t *)v70 = v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v65)));
                    }
                    if (v8 >= 2) {
                        v78 = v1->f0xa8_64 + v60 + 212;
                        *(float_u *)v78 = v3->f0x8_f32 * *(float_u *)v78;
                    }
                    v61 = v61 + 1;
                    v60 = v60 + 320;
                } while (v61 < v1->f0xa4_32);
            } else {
                if (v8 < 2) goto continue_b42;
                v79 = v3->f0x8_f32;
                v80 = (void *)(v1->f0xa8_64 + (uint64_t)v52 * 320 + 212);
                v81 = v58 - (uint64_t)v52;
                for (;;) {
                    *(float_u *)v80 = v79 * *(float_u *)v80;
                    v80 = v80 + 320;
                    v82 = v81 - 1;
                    if (v81 == 1) break;
                    v81 = v82;
                }
            }
        }
    continue_b42:
        v3 = (void *)v3 + 16;
        v6 = 0;
    } while ((uint64_t)v3 != *(uint64_u *)&local_c4[36]);
    return;
}

int8_t sub_140efb370(struct s_140efb370_0 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2, *v3, *v9;
    uint128_t v4, v6;
    uint32_t v5;
    uint64_t v7, v8;

    if (__builtin_expect(!!(a2 < 2), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        v3 = (void *)a1->f0x10_64;
        v4 = *(uint128_t *)(v2 + 32);
        v5 = movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)(v3 + 32)));
        if ((~(uint8_t)v5 & 7) == 0) {
            v6 = *(uint128_t *)(v2 + 48);
            v7 = a2;
            v8 = 2;
            v1 = 1;
            v9 = (void *)a1 + 32;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)(v3 + 48))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v3 + 64), *(uint128_u *)(v2 + 64))) & 7) != 0) {
                    return v1 & 1;
                }
                v1 = v8 < v7;
                if (v8 == v7) {
                    return v1 & 1;
                }
                v3 = *(ptr_u *)v9;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)(v3 + 32))) & 7) != 0) {
                    return v1 & 1;
                }
                v8 = v8 + 1;
                v9 = v9 + 16;
            }
        }
        v1 = 1;
    }
    return v1 & 1;
}

struct s_140efb410_0 *sub_140efb410(struct s_140efb410_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x8_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x95_8 = 0;
    a1->f0x8c_32 = 0;
    *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 200) = 0;
    a1->f0xd8_64 = 0xfffffff0fffffff;
    return a1;
}

struct s_140efb500_0 *sub_140efb500(struct s_140efb500_0 *a1, struct s_140efb500_1 *a2)
{
    v256_t v1, v2;
    void *v3, *v5, *v6, *v9;
    uint32_t v4;
    uint64_t v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x28_64 = a2->f0x28_64;
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x40_32 = a2->f0x40_32;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x44_64 = a2->f0x44_64;
    v1 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)((void *)a1 + 80) = v1;
    local_38 = *(uint128_t *)((void *)a2 + 144);
    sub_1409ce990((void *)a1 + 144, &local_38);
    local_48 = *(uint128_t *)((void *)a2 + 160);
    sub_1409ce990((void *)a1 + 160, &local_48);
    local_58 = *(uint128_t *)((void *)a2 + 176);
    sub_1409ce990((void *)a1 + 176, &local_58);
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_64 = a2->f0xc8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd0_32 = 0;
    }
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_64 = a2->f0xd4_64;
    a1->f0xdc_32 = a2->f0xdc_32;
    v2 = *(v256_u *)((void *)a2 + 240);
    *(v256_u *)((void *)a1 + 224) = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)((void *)a1 + 240) = v2;
    v3 = (void *)a1 + 272;
    *(uint128_t *)v3 = 0;
    v4 = a2->f0x114_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a2->f0x118_64;
        sub_14190d670(v3, v4);
        v6 = (void *)a1->f0x118_64;
        v7 = (uint64_t)v4 << 3;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (v9 != NULL) {
                *(uint64_u *)v9 = *(uint64_u *)(v5 + v8);
            }
            v8 = v8 + 8;
        } while (v7 != v8);
        a1->f0x114_32 = v4;
    }
    sub_140efb760((void *)a1 + 288, (void *)a2 + 288);
    sub_140efb760((void *)a1 + 292, (void *)a2 + 292);
    sub_140efb760((void *)a1 + 296, (void *)a2 + 296);
    sub_140efb760((void *)a1 + 300, (void *)a2 + 300);
    sub_140efb760((void *)a1 + 304, (void *)a2 + 304);
    a1->f0x134_32 = 0xfffffff;
    a1->f0x138_64 = a2->f0x138_64;
    return a1;
}

void sub_140efb760(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x80000000;
    sub_144e9e0a0(a1, a2); return;
}

struct s_140efb770_0 *sub_140efb770(struct s_140efb770_0 *a1, struct s_140efb770_1 *a2)
{
    v256_t v1;
    uint32_t v2, v6, v10;
    struct s_1409ce770_0 *v3;
    struct s_1409ce770_1 *v4;
    uint64_t v5, v8, v9, v14, v15;
    struct s_140136fc0_0 *v7;
    void *v11;
    struct s_140efb770_32 *v12;
    struct s_140efba10_1 *v13;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    v1 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 48) = v1;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_64 = a2->f0x64_64;
    a1->f0x6c_32 = a2->f0x6c_32;
    sub_1409ce9a0((void *)a1 + 160, a2->f0xa4_32);
    v2 = a2->f0xa4_32;
    if (v2 != 0) {
        v4 = (struct s_1409ce770_1 *)a2->f0xa8_64;
        v3 = (struct s_1409ce770_0 *)a1->f0xa8_64;
        v5 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 8);
        do {
            sub_1409ce770(v3, v4);
            v3 = (void *)v3 + 320;
            v4 = (void *)v4 + 320;
            v5 = v5 - 320;
        } while (v5 != 0);
    }
    if ((void *)a2 != a1) {
        v6 = a1->f0xb4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (struct s_140136fc0_0 *)(a1->f0xb8_64 + 16);
            v8 = (uint64_t)v6 << 5;
            for (;;) {
                sub_140136fc0(v7);
                v7 = (void *)v7 + 32;
                v9 = v8 - 32;
                if (v8 == 32) break;
                v8 = v9;
            }
        }
        a1->f0xb4_32 = 0;
        v10 = a2->f0xb4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0xb8_64;
            v12 = (struct s_140efb770_32 *)a1->f0xb8_64;
            if (__builtin_expect(!!(a1->f0xb0_32 < v10), 1)) {
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
                a1->f0xb8_64 = 0;
                a1->f0xb0_32 = 0;
                v12 = (struct s_140efb770_32 *)sub_144d9c140(8, (uint64_t)v10 << 5);
                a1->f0xb8_64 = (uint64_t)v12;
                if (v12 == NULL) {
                    __trap("bp");
                }
                a1->f0xb0_32 = v10;
            }
            v13 = v11 + 16;
            v14 = (uint64_t)v10 << 5;
            do {
                if (v12 != NULL) {
                    v15 = *(uint64_u *)((void *)v13 - 16);
                    v12->f0x5_64 = *(uint64_u *)((void *)v13 - 11);
                    v12->f0x0_64 = v15;
                    sub_140efba10((void *)v12 + 16, v13);
                }
                v12 = (void *)v12 + 32;
                v13 = (void *)v13 + 32;
                v14 = v14 - 32;
            } while (v14 != 0);
            a1->f0xb4_32 = v10;
        }
    }
    a1->f0x94_8 = a2->f0x94_8;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x96_64 = a2->f0x96_64;
    a1->f0x9e_16 = a2->f0x9e_16;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_64 = a2->f0x88_64;
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)((void *)a2 + 200);
    sub_1410a35f0((void *)a1 + 216, (void *)a2 + 216);
    sub_1410a35f0((void *)a1 + 220, (void *)a2 + 220);
    return a1;
}

struct s_140efba10_0 *sub_140efba10(struct s_140efba10_0 *a1, struct s_140efba10_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v6;
    struct s_140efba10_32 *v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 5;
    v4 = (struct s_140efba10_32 *)sub_144d9c140(8, v3);
    a1->f0x8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        __trap("bp");
    }
    a1->f0x0_32 = v1;
    v5 = v2 + 16;
    do {
        if (v4 != NULL) {
            v6 = *(uint64_u *)(v5 - 16);
            v4->f0x5_64 = *(uint64_u *)(v5 - 11);
            v4->f0x0_64 = v6;
            sub_140efba10((void *)v4 + 16, v5);
        }
        v4 = (void *)v4 + 32;
        v5 = v5 + 32;
        v3 = v3 - 32;
    } while (v3 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
