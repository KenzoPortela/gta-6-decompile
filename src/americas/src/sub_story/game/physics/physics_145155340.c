#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/physics/physics_145155b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145155340(struct s_140280040_1 *a1, struct s_145155340_1 *a2)
{
    struct s_145155340_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v38, v63;
    bool v6;
    uint32_t v7, v12, v14, v15, v16, v17, v18, v20, v21, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v35, v36, v37, v39, v40, v41, v42, v43, v45, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58,
        v60, v61, v62;
    void *v9, *v10, *v13, *v22, *v25, *v34, *v46, *v49, *v59;
    struct s_145155340_33 *v11;
    uint8_t v19, v44;
    uint128_t v26, v50;

    v1 = *(ptr_u *)&g_1498f1478;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_145155720(v10);
            sub_140280040(v10, a1);
            v11 = *(ptr_u *)&g_1498f1478;
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = v10 + 1604;
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = v17 >> 7;
            v19 = (uint8_t)v17 & 0x7f;
            for (;;) {
                v20 = *(uint32_u *)&g_14a4a14a8;
                if (v20 == 0) {
                    v21 = 0;
                    goto continue_b38;
                }
                v23 = v20 - 1;
                v22 = *(ptr_u *)&g_14a4a14b0;
                v24 = v23 & v18;
                for (;;) {
                    v25 = v22 + (uint64_t)v24 * 144;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        for (;;) {
                            if (*(uint32_u *)(v25 + ((uint64_t)ctz32(v28) << 3) + 16) == v14) goto break_b16;
                            v29 = (v28 - 1) & v28;
                            if (v29 == 0) break;
                            v28 = v29;
                        }
                    }
                    v30 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v30 != 0) break;
                    v24 = (v24 + 1) & v23;
                }
                v31 = *(uint32_u *)&g_14a4a14ac;
                if (v31 == v20 * 1392 / 100) {
                    v21 = v31;
                    goto continue_b38;
                }
                v32 = ctz32(v30);
                *(uint8_t *)(v25 + v32) = v19;
                *(uint32_u *)&g_14a4a14ac = *(uint32_u *)&g_14a4a14ac + 1;
                v33 = (v24 << 4) | v32;
                v34 = *(ptr_u *)&g_14a4a14b0;
                v35 = *(uint32_u *)&g_14a4a14a8 << 4;
                if (v33 == v35) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = (uint64_t)v34 + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3);
                *(uint32_u *)(v38 + 16) = v14;
                *(uint32_u *)(v38 + 20) = v12;
                break;
            continue_b38:
                sub_1400598b0(&g_14a4a14a8, v21 << 1);
            }
        break_b16:
            v39 = *(uint32_u *)(v10 + 1608);
            v40 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
            v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
            v42 = (v41 >> 16) ^ v41;
            v43 = v42 >> 7;
            v44 = (uint8_t)v42 & 0x7f;
            for (;;) {
                v45 = *(uint32_u *)&g_14a4a14b8;
                if (v45 != 0) {
                    v47 = v45 - 1;
                    v46 = *(ptr_u *)&g_14a4a14c0;
                    v48 = v47 & v43;
                    for (;;) {
                        v49 = v46 + (uint64_t)v48 * 144;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            v52 = (uint16_t)v51;
                            for (;;) {
                                if (*(uint32_u *)(v49 + ((uint64_t)ctz32(v52) << 3) + 16) == v39) goto break_b26;
                                v53 = (v52 - 1) & v52;
                                if (v53 == 0) break;
                                v52 = v53;
                            }
                        }
                        v54 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v54 != 0) break;
                        v48 = (v48 + 1) & v47;
                    }
                    v55 = *(uint32_u *)&g_14a4a14bc;
                    if (v55 == v45 * 1392 / 100) {
                        v56 = v55;
                        goto continue_b40;
                    }
                    v57 = ctz32(v54);
                    *(uint8_t *)(v49 + v57) = v44;
                    *(uint32_u *)&g_14a4a14bc = *(uint32_u *)&g_14a4a14bc + 1;
                    v58 = (v48 << 4) | v57;
                    v59 = *(ptr_u *)&g_14a4a14c0;
                    v60 = *(uint32_u *)&g_14a4a14b8 << 4;
                    if (v58 == v60) {
                        v61 = v58;
                    } else {
                        v61 = v58;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v61 >> 4) * 144 + (v61 & 0xf)))) break;
                            v62 = v61 + 1;
                            if (v60 == v62) {
                                v61 = v60;
                                break;
                            }
                            v61 = v62;
                        }
                    }
                    v63 = (uint64_t)v59 + (uint64_t)(v61 >> 4) * 144 + ((uint64_t)(v61 & 0xf) << 3);
                    *(uint32_u *)(v63 + 16) = v39;
                    *(uint32_u *)(v63 + 20) = v12;
                    break;
                }
                v56 = 0;
            continue_b40:
                sub_1400598b0(&g_14a4a14b8, v56 << 1);
            }
        break_b26:
            a2->f0x0_64 = *(uint64_u *)v13;
            a2->f0x8_32 = v12;
            a2->f0xc_8 = 1;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_145155720_0 *sub_145155720(struct s_145155720_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;
    v256_t v5;

    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x8_32 = 0x1ffff;
    a1->f0x10_64 = 0;
    a1->f0x24_64 = 0;
    a1->f0x30_32 = 0x3fffff;
    a1->f0x38_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 68) = 0;
        a1->f0x54_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)((void *)a1 + 88) = 0;
        a1->f0x68_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 172) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 140) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)((void *)a1 + 292) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    }
    sub_145155b30((void *)a1 + 32);
    v3 = (void *)a1 + 328;
    sub_145155ab0(v3);
    a1->f0x1c8_32 = 0xffff4000;
    a1->f0x1d0_32 = 0;
    sub_145155ab0((void *)a1 + 472);
    *(v256_u *)((void *)a1 + 604) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 632) = v256(0, 0, 0, 0);
    a1->f0x29c_32 = 0x3fffff;
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_64 = 0x3fffff003fffff;
    *(v256_u *)((void *)a1 + 696) = v256(0, 0, 0, 0);
    a1->f0x2d8_32 = 0;
    sub_145155b80(v3);
    v4 = (void *)a1 + 736;
    sub_145155ab0(v4);
    a1->f0x360_32 = 0xffff4000;
    a1->f0x368_32 = 0;
    sub_145155ab0((void *)a1 + 880);
    *(v256_u *)((void *)a1 + 1012) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1040) = v256(0, 0, 0, 0);
    a1->f0x434_32 = 0x3fffff;
    a1->f0x440_64 = 0;
    a1->f0x448_64 = 0x3fffff003fffff;
    *(v256_u *)((void *)a1 + 1104) = v256(0, 0, 0, 0);
    a1->f0x470_32 = 0;
    sub_145155b80(v4);
    *(v256_u *)((void *)a1 + 1144) = *(v256_t *)&g_1461612a0;
    *(v256_u *)((void *)a1 + 1176) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)((void *)a1 + 1208) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    v5 = *(v256_t *)&g_14616b8e0;
    a1->f0x4d8_32 = 0;
    a1->f0x4dc_8 = 0;
    *(v256_u *)((void *)a1 + 1248) = v5;
    *(v256_u *)((void *)a1 + 1280) = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_u *)((void *)a1 + 1312) = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    a1->f0x540_64 = 0xffffffff;
    a1->f0x548_8 = 0;
    a1->f0x54c_32 = 0xffffffff;
    a1->f0x578_64 = 0;
    *(v256_u *)((void *)a1 + 1368) = v256(0, 0, 0, 0);
    a1->f0x578_32 = 2;
    *(uint64_u *)((void *)a1 + 1488) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1496) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1504) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1512) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1520) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 1528) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 1472) = 0;
    a1->f0x640_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 1744) = 0;
    *(uint64_u *)((void *)a1 + 1752) = 0x101010100000000;
    a1->f0x6e0_64 = 0;
    a1->f0x6f0_32 = 0;
    a1->f0x6ec_32 = 3;
    a1->f0x700_8 = a1->f0x700_8 & 0xfe;
    *(uint128_t *)((void *)a1 + 1824) = 0;
    return a1;
}

struct s_145155ab0_0 *sub_145155ab0(struct s_145155ab0_0 *a1)
{
    *(v256_u *)a1 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)((void *)a1 + 32) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint64_u *)((void *)a1 + 64) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    a1->f0x50_16 = 511;
    a1->f0x52_32 = 0;
    sub_145155b10((void *)a1 + 88);
    *(uint128_u *)((void *)a1 + 104) = 0;
    return a1;
}

struct s_145155b10_0 *sub_145155b10(struct s_145155b10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    return a1;
}

void sub_145155b30(struct s_145155b30_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x10_32 = 0x3fffff;
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffff00000000;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x20_32 = (uint32_t)v2 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x14_8 = 0;
    a1->f0x124_8 = a1->f0x124_8 & 0xe0;
    a1->f0x18_64 = 0;
    return;
}
