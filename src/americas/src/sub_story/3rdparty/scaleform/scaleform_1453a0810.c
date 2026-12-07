#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0810.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"
#include "americas/src/sub_story/game/text/text_145f19230.h"

void sub_1453a0810(struct s_1453a0810_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v12, v13, v14, v17, v18, v21, v22, v23, v26, v27, v28, v31,
        v32, v34, v35;
    struct s_1453a36d0_0 *v4;
    void *v5, *v11, *v24, *v29, *v30;
    uint32_t v15, v16, v19, v20, v36;
    struct s_1453a36d0_0 *v25;
    uint16_t v33;

    *(uint64_u *)((void *)a1 + 532) = 0x7149f2ca7149f2ca;
    *(uint64_u *)((void *)a1 + 540) = 0xf149f2caf149f2ca;
    if ((uint8_t)sub_140708b40(a1) != 0) {
        if ((uint8_t)sub_1456d25f0(a1) != 0) {
            return;
        }
    }
    sub_1453a0da0(a1);
    v1 = a1->f0x360_64;
    v2 = v1 >> 4;
    if (__builtin_expect(!!(v2 >= a1->f0x368_64), 1)) {
        v3 = a1->f0x370_64;
        if (v3 <= v2) {
            v4 = (struct s_1453a36d0_0 *)a1->f0x358_64;
            if (__builtin_expect(!!(a1->f0x378_64 != 0), 0)) {
                v5 = (void *)sub_1453a36d0(v4, v3 << 4);
                memcpy(v5, a1->f0x378_64, a1->f0x368_64 << 3);
                a1->f0x378_64 = (uint64_t)v5;
                a1->f0x370_64 = a1->f0x370_64 << 1;
            } else {
                a1->f0x370_64 = 4;
                a1->f0x378_64 = sub_1453a36d0(v4, 32);
            }
        }
        v6 = sub_1453a36d0(a1->f0x358_64, 448);
        *(uint64_u *)(a1->f0x378_64 + (v2 << 3)) = v6;
        a1->f0x368_64 = a1->f0x368_64 + 1;
        v1 = a1->f0x360_64;
    }
    v7 = (uint32_t)v1 & 0xf;
    v8 = *(uint64_u *)(a1->f0x378_64 + (v2 << 3)) + (v7 * 9 + v7 * 18 + v7);
    *(uint128_u *)(v8 + 12) = 0;
    a1->f0x360_64 = v1 + 1;
    *(uint128_u *)v8 = 0;
    if (__builtin_expect(!!(a1->f0x23_8 == 1), 0)) {
        v9 = a1->f0x40_32 + 1;
        a1->f0x348_64 = v9;
        v10 = (v9 * v9) << 1;
        v11 = (void *)sub_1453a36d0(a1->f0x340_64, v10);
        a1->f0x350_64 = (uint64_t)v11;
        if (__builtin_expect(!!(v10 != 8), 0)) {
            memset(v11, (__clobbered_rdx & 0xffffffffffffff00) | 255, v10);
        } else {
            *(uint64_u *)v11 = 0xffffffffffffffff;
        }
        v12 = a1->f0x50_64;
        if (v12 != 0) {
            v13 = 0;
            do {
                v14 = *(uint64_u *)(a1->f0x68_64 + (v13 >> 4 << 3)) + (uint64_t)((uint32_t)v13 & 0xf) * 20;
                v15 = *(uint32_u *)(v14 + 8);
                if (v15 == 0) goto continue_b31;
                v16 = *(uint32_u *)(v14 + 12);
                if (v16 != 0) {
                    sub_140717310(a1, v15, v16);
                    v12 = a1->f0x50_64;
                }
            continue_b31:
                v13 = v13 + 1;
            } while (v13 < v12);
            if (v12 != 0) {
                v17 = 0;
                for (;;) {
                    v18 = *(uint64_u *)(a1->f0x68_64 + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 20;
                    v19 = *(uint32_u *)(v18 + 8);
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        sub_140717140(a1, v19);
                    }
                    v20 = *(uint32_u *)(v18 + 12);
                    if (v20 != 0) {
                        sub_140717140(a1, v20);
                    }
                    v17 = v17 + 1;
                    if (v17 >= a1->f0x50_64) break;
                }
            }
        }
    }
    sub_1453a0c80(a1);
    if (a1->f0x360_64 != 0) {
        v21 = a1->f0x390_64;
        v22 = 0;
        for (;;) {
            v23 = a1->f0x398_64;
            if (v21 < v23) {
                v24 = (void *)a1->f0x388_64;
            } else {
                v25 = (struct s_1453a36d0_0 *)a1->f0x380_64;
                if (v21 != 0) {
                    v24 = (void *)sub_1453a36d0(v25, v23 << 6);
                    memcpy(v24, a1->f0x388_64, a1->f0x390_64 << 5);
                    a1->f0x388_64 = (uint64_t)v24;
                    a1->f0x398_64 = a1->f0x398_64 << 1;
                } else {
                    a1->f0x398_64 = 16;
                    v24 = (void *)sub_1453a36d0(v25, 512);
                    a1->f0x388_64 = (uint64_t)v24;
                }
            }
            v22 = v22 + 1;
            *(v256_u *)(v24 + (a1->f0x390_64 << 5)) = v256(0, 0, 0, 0);
            v21 = a1->f0x390_64 + 1;
            a1->f0x390_64 = v21;
            if (v22 >= a1->f0x360_64) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x3b0_8 == 0), 1)) {
        if (a1->f0x2d0_64 != 0) {
            v26 = 0;
            for (;;) {
                sub_14070daa0(a1, (((uint32_t)v26 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v26 >> 4 << 3)));
                v26 = v26 + 1;
                if (v26 >= a1->f0x2d0_64) break;
            }
        }
    } else if (a1->f0x21_8 == 1) {
        sub_140717140(a1, 1);
        a1->f0x3b0_8 = 0;
        if (a1->f0x2d0_64 != 0) {
            v27 = 0;
            do {
                sub_14070daa0(a1, (((uint32_t)v27 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v27 >> 4 << 3)));
                v27 = v27 + 1;
            } while (v27 < a1->f0x2d0_64);
        }
        a1->f0x3b0_8 = 1;
        sub_140710240(a1);
    } else {
        sub_14070bb50(a1);
    }
    v28 = a1->f0x320_64;
    if (v28 == 0) {
        return;
    }
    v29 = (void *)a1->f0x338_64;
    v30 = (void *)a1->f0x378_64;
    v31 = 0;
    for (;;) {
        v32 = *(uint64_u *)(v29 + (v31 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20;
        v33 = *(uint16_u *)(v32 + 18);
        if (v33 != 0xffff) {
            v34 = (uint32_t)v33 & 0xf;
            v35 = *(uint64_u *)(v30 + ((uint64_t)((uint32_t)v33 >> 4) << 3)) + (v34 * 9 + v34 * 18 + v34) + 24;
            v36 = *(uint32_u *)v35;
            *(uint32_u *)v35 = v36 + 1;
            *(uint32_u *)(v32 + 8) = v36;
        }
        v31 = v31 + 1;
        if (v28 == v31) {
            return;
        }
    }
}

void sub_1453a0c80(struct s_1453a0c80_0 *a1)
{
    struct s_1453a0c80_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 248) = 0;
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 392) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 472) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 512) = 0;
    *(v256_u *)((void *)a1 + 560) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 600) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 640) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 680) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 904) = 0;
    a1->f0x398_64 = 0;
    *(v256_u *)((void *)a1 + 960) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1000) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1040) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 1080) = 0;
    *(v256_u *)((void *)a1 + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1344) = v256(0, 0, 0, 0);
    v1 = (struct s_1453a0c80_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x10_64;
    v3 = v1->f0x20_64;
    v4 = v2 + 16;
    while (v3 != 0) {
        *(uint64_u *)v4 = *(uint64_u *)(v4 - 16);
        v4 = v4 + 24;
        v3 = v3 - 1;
    }
    v1->f0x18_64 = (uint64_t)v2;
    return;
}

void sub_1453a0da0(struct s_1453a0da0_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v17, v18, v22, v24, v26, v28, v29, v30, v31,
        v34, v36, v37, v43, v47, v50, v51, v52, v53, v54;
    int32_t v2, v25, v39, v40, v42, v44, v46, v48;
    void *v3, *v6, *v7, *v16, *v20, *v21, *v32, *v33, *v35, *v38, *v49, *v55;
    struct s_1453a36d0_0 *v15;
    float v19, v23, v27;
    uint128_t v41, v45;
    struct s_1453a0da0_33 *v56;

    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x40_32;
    v3 = (void *)a1 + 112;
    v4 = v2 + 1;
    if (__builtin_expect(!!(a1->f0x200_64 >= v4), 0)) {
        a1->f0x200_64 = v4;
    } else {
        v5 = v4 << 2;
        v6 = (void *)sub_1453a36d0(a1->f0x1f8_64, v5);
        if (v2 != 1) {
            memset(v6, 0, v5);
        } else {
            *(uint64_u *)v6 = 0;
        }
        v7 = (void *)a1->f0x208_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = a1->f0x200_64;
            if (v8 != 0) {
                memcpy(v6, v7, v8 << 2);
            }
        }
        a1->f0x208_64 = (uint64_t)v6;
        v1 = a1->f0x78_64;
        a1->f0x200_64 = v4;
        if (v1 == 0) {
            v9 = a1->f0x110_64;
            goto L_b17;
        }
    }
    v9 = a1->f0x110_64;
    v10 = a1->f0x118_64;
    v11 = 0;
    do {
        v12 = v9 >> 4;
        if (__builtin_expect(!!(v12 < v10), 1)) {
            v13 = v9;
            goto continue_b8;
        }
        v14 = a1->f0x120_64;
        if (__builtin_expect(!!(v14 <= v12), 0)) {
            v15 = (struct s_1453a36d0_0 *)a1->f0x108_64;
            if (__builtin_expect(!!(a1->f0x128_64 != 0), 0)) {
                v16 = (void *)sub_1453a36d0(v15, v14 << 4);
                memcpy(v16, a1->f0x128_64, a1->f0x118_64 << 3);
                a1->f0x128_64 = (uint64_t)v16;
                a1->f0x120_64 = a1->f0x120_64 << 1;
            } else {
                a1->f0x120_64 = 16;
                a1->f0x128_64 = sub_1453a36d0(v15, 128);
            }
        }
        v17 = sub_1453a36d0(a1->f0x108_64, 64);
        *(uint64_u *)(a1->f0x128_64 + (v12 << 3)) = v17;
        v10 = a1->f0x118_64 + 1;
        a1->f0x118_64 = v10;
        v13 = a1->f0x110_64;
        v1 = a1->f0x78_64;
    continue_b8:
        v9 = v13 + 1;
        *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + (v12 << 3)) + ((uint64_t)((uint32_t)v13 & 0xf) << 2)) = v11;
        v11 = v11 + 1;
        a1->f0x110_64 = v9;
    } while (v11 < v1);
L_b17:
    sub_140708bb0(v9, a1->f0x128_64, v3);
    v18 = a1->f0x110_64;
    if (v18 != 0) {
        v19 = a1->f0x1c_f32;
        v20 = (void *)a1->f0x128_64;
        v21 = (void *)a1->f0x90_64;
        v22 = 0;
        v23 = -1e30f;
        v24 = 0;
        do {
            v25 = *(uint32_u *)(*(uint64_u *)(v20 + (v22 >> 4 << 3)) + ((uint64_t)((uint32_t)v22 & 0xf) << 2));
            v26 = *(uint64_u *)(v21 + ((uint64_t)(v25 >> 4) << 3)) + ((uint64_t)(v25 & 0xf) << 3) + 4;
            v27 = *(float_u *)v26;
            if (!(v27 - v23 > as_f32(as_u32(v27) & 0x7fffffff) * v19)) {
                *(float_u *)v26 = v23;
            } else {
                *(uint32_u *)(*(uint64_u *)(v20 + (v24 >> 4 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 2)) = v25;
                v23 = v27;
                v24 = v24 + 1;
            }
            v22 = v22 + 1;
        } while (v18 != v22);
        if (v18 > v24) {
            a1->f0x110_64 = v24;
        }
    }
    if (a1->f0x50_64 != 0) {
        v28 = 0;
        do {
            sub_140709790(a1, ((uint32_t)v28 & 0xf) * 20 + *(uint64_u *)(a1->f0x68_64 + (v28 >> 4 << 3)));
            v28 = v28 + 1;
        } while (v28 < a1->f0x50_64);
    }
    v29 = a1->f0xd0_64;
    if (a1->f0xf8_64 >= v29) {
        v30 = v29;
    } else {
        v31 = v29 << 3;
        v32 = (void *)sub_1453a36d0(a1->f0xf0_64, v31);
        memset(v32, 0, v31);
        v33 = (void *)a1->f0x100_64;
        if (__builtin_expect(!!(v33 != NULL), 0)) {
            v34 = a1->f0xf8_64;
            if (v34 != 0) {
                memcpy(v32, v33, v34 << 3);
            }
        }
        a1->f0x100_64 = (uint64_t)v32;
        v30 = a1->f0xd0_64;
    }
    v35 = (void *)a1 + 240;
    a1->f0xf8_64 = v29;
    v36 = 0;
    while (v30 != v36) {
        *(uint64_u *)(a1->f0x100_64 + (v36 << 3)) = (uint64_t)((uint32_t)v36 & 0xf) * 44 + *(uint64_u *)(a1->f0xe8_64 + (v36 >> 4 << 3));
        v36 = v36 + 1;
    }
    sub_140708ba0(v35);
    v37 = a1->f0x110_64;
    if (v37 == 0) {
        return;
    }
    v38 = (void *)a1 + 304;
    v39 = *(uint32_u *)*(uint64_u *)a1->f0x128_64;
    v40 = 0;
    v41 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)(v39 >> 4) << 3)) + ((uint64_t)(v39 & 0xf) << 3) + 4);
    v42 = 0;
    do {
        v43 = v40;
        v44 = v42 + 1;
        if (v37 <= v44) {
            v45 = v41;
        } else {
            v46 = *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + ((uint64_t)(v44 >> 4) << 3)) + ((uint64_t)(v44 & 0xf) << 2));
            v45 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)(v46 >> 4) << 3)) + ((uint64_t)(v46 & 0xf) << 3) + 4);
        }
        v47 = a1->f0xf8_64;
        if (v47 <= v43) {
            v48 = v43;
        } else {
            v49 = (void *)a1->f0x100_64;
            v50 = v43;
            v48 = v43;
            for (;;) {
                if (!(as_f32((uint32_t)v41) >= *(float_u *)(*(uint64_u *)(v49 + (v50 << 3)) + 8))) break;
                v50 = v48 + 1;
                if (v47 <= v50) {
                    v48 = v50;
                    break;
                }
                v48 = v50;
            }
        }
        v51 = sub_1453a1470(a1, v41, v45, v43, v48 - v40);
        if (__builtin_expect(!!(a1->f0x1d8_64 != 0), 0)) {
            sub_140709a00(a1, v41, v45, (uint32_t)v51);
        } else {
            if ((uint32_t)v51 != 0) {
                sub_1453a12f0(a1, v38);
            }
            sub_1453a1f30(a1, v38, v41);
        }
        if ((uint32_t)v51 <= 1) goto continue_b46;
        v52 = a1->f0x138_64;
        if (v52 == 0) goto continue_b46;
        v53 = 0;
        v54 = 0;
        do {
            v55 = (void *)a1->f0x150_64;
            v56 = *(ptr_u *)(*(uint64_u *)(v55 + (v53 >> 4 << 3)) + ((uint64_t)((uint32_t)v53 & 0xf) << 3));
            if (__builtin_expect(!!((v56->f0x16_8 & 2) == 0), 1)) {
                *(ptr_u *)(*(uint64_u *)(v55 + (v54 >> 4 << 3)) + ((uint64_t)((uint32_t)v54 & 0xf) << 3)) = v56;
                v54 = v54 + 1;
            }
            v53 = v53 + 1;
        } while (v52 != v53);
        if (v52 > v54) {
            a1->f0x138_64 = v54;
        }
    continue_b46:
        v37 = a1->f0x110_64;
        v40 = v48;
        v41 = v45;
        v42 = v44;
    } while (v37 > v42);
    return;
}

void sub_1453a12f0(struct s_1453a12f0_0 *a1, struct s_1453a12f0_1 *a2)
{
    void *v1, *v4, *v6, *v12, *v13, *v14, *v23, *v24, *v25;
    uint64_t v2, v3, v5, v7, v11, v15, v16, v17, v21, v26, v27;
    uint16_t v8, v10, v18, v20;
    struct s_1453a12f0_33 *v9;
    struct s_1453a12f0_32 *v19;
    uint32_t v22;

    v1 = (void *)a1->f0x208_64;
    v2 = a1->f0x200_64 << 2;
    if (__builtin_expect(!!(v2 != 8), 0)) {
        memset(v1, 0, v2);
    } else {
        *(uint64_u *)v1 = 0;
    }
    v3 = a2->f0x8_64;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x20_64;
    v5 = a1->f0x200_64;
    v6 = (void *)a1->f0x208_64;
    if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(*(uint64_u *)(v4 + (v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3));
            v10 = v9->f0x16_16;
            v9->f0x16_16 = v10 & 0xfffb;
            if (((uint8_t)v10 & 2) != 0) goto continue_b20;
            v11 = v9->f0x1a_16;
            v12 = v6 + ((uint64_t)v9->f0x18_16 << 2);
            *(uint32_u *)v12 = *(uint32_u *)v12 ^ 1;
            v13 = v6 + (v11 << 2);
            *(uint8_t *)v13 = *(uint8_t *)v13 ^ 1;
            v14 = (void *)a1->f0x208_64;
            v15 = v5;
            do {
                v16 = v15 - 1;
                if (__builtin_expect(!!(v15 == 0), 0)) {
                    v16 = 0;
                    break;
                }
                v15 = v16;
            } while (*(uint32_u *)(v14 + (v15 << 2)) == 0);
            v9->f0x22_16 = v16;
            v9->f0x1e_16 = v8;
            if (v8 != (uint16_t)v16) {
                v9->f0x16_16 = v10 | 4;
                v8 = v16;
            }
        continue_b20:
            v7 = v7 + 1;
            if (v7 == v3) {
                return;
            }
        }
    }
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(*(uint64_u *)(v4 + (v17 >> 4 << 3)) + ((uint64_t)((uint32_t)v17 & 0xf) << 3));
        v20 = v19->f0x16_16;
        v19->f0x16_16 = v20 & 0xfffb;
        if (((uint8_t)v20 & 2) != 0) goto continue_b11;
        v21 = v19->f0x1a_16;
        v22 = (int16_t)v19->f0x14_16;
        v23 = v6 + ((uint64_t)v19->f0x18_16 << 2);
        *(uint32_u *)v23 = *(uint32_u *)v23 + v22;
        v24 = v6 + (v21 << 2);
        *(uint32_u *)v24 = *(uint32_u *)v24 - v22;
        v25 = (void *)a1->f0x208_64;
        v26 = v5;
        do {
            v27 = v26 - 1;
            if (__builtin_expect(!!(v26 == 0), 0)) {
                v27 = 0;
                break;
            }
            v26 = v27;
        } while (*(uint32_u *)(v25 + (v26 << 2)) == 0);
        v19->f0x22_16 = v27;
        v19->f0x1e_16 = v18;
        if (v18 != (uint16_t)v27) {
            v19->f0x16_16 = v20 | 4;
            v18 = v27;
        }
    continue_b11:
        v17 = v17 + 1;
    } while (v17 != v3);
    return;
}

int32_t sub_1453a1470(struct s_1453a1470_0 *a1, uint128_t a2, float a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v8, v9, v13, v14, v15, v22, v26, v27, v39, v41, v42, v84, v87, v94, v95, v97, v106,
        v107;
    bool v2, v48, v66;
    uint64_t v3, v5, v6, v12, v16, v18, v20, v21, v23, v24, v25, v29, v34, v35, v36, v40, v44, v50, v51,
        v52, v55, v56, v57, v58, v62, v67, v68, v69, v70, v73, v74, v76, v77, v79, v81, v82, v83, v86,
        v91, v96, v98, v101, v103, v108, v109, v110, v111, v114, v115;
    struct s_1453a1470_32 *v7;
    void *v10, *v11, *v28, *v31, *v37, *v43, *v46, *v54, *v59, *v60, *v72, *v78, *v80, *v100, *v104, *v105,
        *v113;
    float v17, v19, v30, v32, v33, v45, v47, v49, v63, v65, v75, v88, v90, v92, v93, v102, v112, v116;
    struct s_1453a1470_35 *v38;
    struct s_1453a36d0_0 *v53;
    struct s_1453a1470_37 *v61;
    struct s_1453a1470_38 *v64;
    struct s_1453a36d0_0 *v71;
    struct s_1453a1470_33 *v85;
    struct s_1453a1470_34 *v89;
    struct s_1453a36d0_0 *v99;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;

    v1 = a5;
    a1->f0x188_64 = 0;
    *(uint64_u *)local_e0 = a4;
    v2 = v1 != 0;
    if (__builtin_expect(!!(a1->f0x138_64 == 0), 1)) {
        v3 = 0;
        v4 = v2;
    } else {
        *(ptr_u *)local_d8 = (void *)a1 + 384;
        v5 = 0;
        v6 = 0;
        v4 = v2;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x150_64 + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 3));
            v8 = (uint32_t)v7->f0x16_16 & 0xfffffff7;
            v7->f0x16_16 = v8;
            v9 = v7->f0x0_32;
            v10 = (void *)a1->f0xc0_64;
            v11 = (void *)a1->f0x90_64;
            v12 = *(uint64_u *)(v10 + ((uint64_t)(v9 >> 4) << 3)) + ((uint64_t)(v9 & 0xf) << 3);
            v13 = *(uint32_u *)v12;
            v14 = (int16_t)v7->f0x14_16;
            v15 = v13 + v14;
            v16 = *(uint64_u *)(v11 + ((uint64_t)(v15 >> 4) << 3)) + ((uint64_t)(v15 & 0xf) << 3);
            v17 = *(float_u *)(v16 + 4);
            if (__builtin_expect(!!(f32_lessgreater(v17, as_f32((uint32_t)a2)) || f32_unordered(v17, as_f32((uint32_t)a2))), 1)) {
                v7->f0xc_32 = v7->f0x10_32;
                if (__builtin_expect(!!(v17 != a3), 0)) {
                    v18 = *(uint64_u *)(v11 + ((uint64_t)(v13 >> 4) << 3)) + ((uint64_t)(v13 & 0xf) << 3);
                    v19 = f32_fma(a3 - *(float_u *)(v18 + 4), *(float_u *)(v12 + 4), *(float_u *)v18);
                } else {
                    v19 = *(float_u *)v16;
                }
                v7->f0x10_32 = as_u32(v19);
                v20 = v6 >> 4;
                if (v20 >= a1->f0x190_64) {
                    sub_145f19230(*(uint64_u *)local_d8, v20);
                    v6 = a1->f0x188_64;
                    v4 = v4;
                }
                v21 = v6 + 1;
                *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v20 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 2)) = v5;
                a1->f0x188_64 = v21;
                v6 = v21;
            } else {
                if (v9 >= v7->f0x4_32) {
                    v7->f0xc_32 = v7->f0x10_32;
                    v22 = v8 | 2;
                    v23 = v6;
                    v4 = v4 | 2;
                } else {
                    v24 = (uint64_t)v9 + 1;
                    v7->f0x0_32 = v24;
                    v25 = *(uint64_u *)(v10 + (v24 >> 4 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 3);
                    v26 = *(uint32_u *)v25;
                    v27 = v14 + v26;
                    v28 = *(ptr_u *)(v11 + ((uint64_t)(v27 >> 4) << 3));
                    v29 = *(uint64_u *)(v11 + ((uint64_t)(v26 >> 4) << 3)) + ((uint64_t)(v26 & 0xf) << 3);
                    v30 = *(float_u *)v29;
                    v7->f0xc_f32 = v30;
                    v31 = v28 + ((uint64_t)(v27 & 0xf) << 3);
                    v32 = *(float_u *)(v31 + 4);
                    if (v32 != a3) {
                        v33 = f32_fma(a3 - *(float_u *)(v29 + 4), *(float_u *)(v25 + 4), v30);
                    } else {
                        v33 = *(float_u *)v31;
                    }
                    v7->f0x10_32 = as_u32(v33);
                    v34 = v6 >> 4;
                    if (v34 >= a1->f0x190_64) {
                        sub_145f19230(*(uint64_u *)local_d8, v34);
                        v6 = a1->f0x188_64;
                        v22 = v7->f0x16_16;
                        v4 = v4;
                    } else {
                        v22 = v8;
                    }
                    v23 = v6 + 1;
                    *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v34 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 2)) = v5;
                    a1->f0x188_64 = v23;
                }
                v7->f0x16_16 = v22 | 8;
                v6 = v23;
            }
            v3 = a1->f0x138_64;
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    if (__builtin_expect(!!(v2), 0)) {
        v35 = *(uint32_u *)local_e0;
        v36 = v1;
        do {
            v37 = (void *)a1->f0x90_64;
            v38 = *(ptr_u *)(a1->f0x100_64 + (v35 << 3));
            v39 = v38->f0x0_32;
            v40 = *(uint64_u *)(a1->f0xc0_64 + ((uint64_t)(v39 >> 4) << 3)) + ((uint64_t)(v39 & 0xf) << 3);
            v41 = *(uint32_u *)v40;
            v42 = (int16_t)v38->f0x14_16 + v41;
            v43 = *(ptr_u *)(v37 + ((uint64_t)(v42 >> 4) << 3));
            v44 = *(uint64_u *)(v37 + ((uint64_t)(v41 >> 4) << 3)) + ((uint64_t)(v41 & 0xf) << 3);
            v45 = *(float_u *)v44;
            v38->f0xc_f32 = v45;
            v38->f0x16_16 = 8;
            v46 = v43 + ((uint64_t)(v42 & 0xf) << 3);
            v47 = *(float_u *)(v46 + 4);
            v48 = f32_unordered(v47, a3);
            if (__builtin_expect(!!(f32_lessgreater(v47, a3) || v48), 1)) {
                v49 = f32_fma(a3 - *(float_u *)(v44 + 4), *(float_u *)(v40 + 4), v45);
            } else {
                v49 = *(float_u *)v46;
            }
            v38->f0x10_32 = as_u32(v49);
            v50 = v3 >> 4;
            if (v50 < a1->f0x140_64) {
                v51 = v3;
                goto continue_b39;
            }
            v52 = a1->f0x148_64;
            if (v52 <= v50) {
                v53 = (struct s_1453a36d0_0 *)a1->f0x130_64;
                if (__builtin_expect(!!(a1->f0x150_64 != 0), 1)) {
                    v54 = (void *)sub_1453a36d0(v53, v52 << 4);
                    memcpy(v54, a1->f0x150_64, a1->f0x140_64 << 3);
                    a1->f0x148_64 = a1->f0x148_64 << 1;
                    a1->f0x150_64 = (uint64_t)v54;
                } else {
                    a1->f0x148_64 = 8;
                    a1->f0x150_64 = sub_1453a36d0(v53, 64);
                }
            }
            v55 = sub_1453a36d0(a1->f0x130_64, 128);
            *(uint64_u *)(a1->f0x150_64 + (v50 << 3)) = v55;
            a1->f0x140_64 = a1->f0x140_64 + 1;
            v51 = a1->f0x138_64;
            v4 = v4;
        continue_b39:
            *(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + (v50 << 3)) + ((uint64_t)((uint32_t)v51 & 0xf) << 3)) = 0;
            v3 = v51 + 1;
            a1->f0x138_64 = v3;
            v35 = v35 + 1;
            v36 = v36 - 1;
        } while (v36 != 0);
        v56 = (uint32_t)*(uint64_u *)local_e0 - 1;
        v57 = v3 - v1;
        v58 = v1;
        do {
            v59 = (void *)a1->f0x100_64;
            v60 = (void *)a1->f0x150_64;
            if (v57 != 0) {
                v61 = *(ptr_u *)(v59 + ((uint64_t)(uint32_t)(v56 + v58) << 3));
                v62 = v57 - 1;
                v63 = v61->f0xc_f32;
                v64 = *(ptr_u *)(*(uint64_u *)(v60 + (v62 >> 4 << 3)) + ((uint64_t)((uint32_t)v62 & 0xf) << 3));
                v65 = v64->f0xc_f32;
                if (v65 != v63) {
                    v66 = !(v63 > v65);
                } else {
                    v66 = !(v61->f0x10_f32 > v64->f0x10_f32);
                }
                if (v66) {
                    v57 = v62;
                    goto continue_b62;
                }
            }
            v64 = *(ptr_u *)(v59 + ((uint64_t)(uint32_t)(v58 + *(uint64_u *)local_e0 - 1) << 3));
            v58 = (uint32_t)v58 - 1;
        continue_b62:
            *(ptr_u *)(*(uint64_u *)(v60 + (v51 >> 4 << 3)) + ((uint64_t)((uint32_t)v51 & 0xf) << 3)) = v64;
            v51 = v51 - 1;
        } while ((uint32_t)v58 != 0);
    }
    a1->f0x1d8_64 = 0;
    if (__builtin_expect(!!(((uint8_t)v4 & 1) != 0), 0)) {
        a1->f0x188_64 = 0;
        if (v3 == 0) goto L_b32;
        v67 = 0;
        v68 = 0;
        do {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + (v67 >> 4 << 3)) + ((uint64_t)((uint32_t)v67 & 0xf) << 3)) + 22) & 2) != 0) goto continue_b51;
            v69 = v68 >> 4;
            if (v69 >= a1->f0x190_64) {
                v70 = a1->f0x198_64;
                if (v70 <= v69) {
                    v71 = (struct s_1453a36d0_0 *)a1->f0x180_64;
                    if (a1->f0x1a0_64 != 0) {
                        v72 = (void *)sub_1453a36d0(v71, v70 << 4);
                        memcpy(v72, a1->f0x1a0_64, a1->f0x190_64 << 3);
                        a1->f0x1a0_64 = (uint64_t)v72;
                        a1->f0x198_64 = a1->f0x198_64 << 1;
                    } else {
                        a1->f0x198_64 = 16;
                        a1->f0x1a0_64 = sub_1453a36d0(v71, 128);
                    }
                }
                v73 = sub_1453a36d0(a1->f0x180_64, 64);
                *(uint64_u *)(a1->f0x1a0_64 + (v69 << 3)) = v73;
                a1->f0x190_64 = a1->f0x190_64 + 1;
                v68 = a1->f0x188_64;
                v3 = a1->f0x138_64;
                v4 = v4;
            }
            v74 = v68 + 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v69 << 3)) + ((uint64_t)((uint32_t)v68 & 0xf) << 2)) = v67;
            a1->f0x188_64 = v74;
            v68 = v74;
        continue_b51:
            v67 = v67 + 1;
        } while (v67 < v3);
    } else {
        v68 = a1->f0x188_64;
    }
    if (__builtin_expect(!!(v68 >= 2), 0)) {
        v75 = a3 - as_f32((uint32_t)a2);
        v76 = 1;
        do {
            if ((int64_t)(v76 - 1) < 0) goto continue_b31;
            v77 = v76;
            for (;;) {
                v78 = (void *)a1->f0x1a0_64;
                v79 = v77 - 1;
                v80 = (void *)a1->f0x150_64;
                v81 = v79 >> 4 << 3;
                v82 = v77 >> 4 << 3;
                v83 = (uint64_t)((uint32_t)v79 & 0xf) << 2;
                v84 = *(uint32_u *)(*(uint64_u *)(v78 + v81) + v83);
                v85 = *(ptr_u *)(*(uint64_u *)(v80 + ((uint64_t)(v84 >> 4) << 3)) + ((uint64_t)(v84 & 0xf) << 3));
                v86 = (uint64_t)((uint32_t)v77 & 0xf) << 2;
                v87 = *(uint32_u *)(*(uint64_u *)(v78 + v82) + v86);
                v88 = v85->f0x10_f32;
                v89 = *(ptr_u *)(*(uint64_u *)(v80 + ((uint64_t)(v87 >> 4) << 3)) + ((uint64_t)(v87 & 0xf) << 3));
                v90 = v89->f0x10_f32;
                if (v90 >= v88) break;
                v91 = a1->f0x1d8_64;
                if (__builtin_expect(!!(v91 == 0), 1)) {
                    local_e8 = (uint64_t)a1;
                    *(uint32_u *)local_e0 = v4;
                    sub_14070a080(a1);
                    v91 = a1->f0x1d8_64;
                    v4 = *(uint32_u *)local_e0;
                    v90 = v89->f0x10_f32;
                    v88 = v85->f0x10_f32;
                }
                v92 = v85->f0xc_f32;
                v93 = v89->f0xc_f32;
                v94 = v89->f0x24_32;
                v95 = v85->f0x24_32;
                v96 = v91 >> 4;
                if (v96 < a1->f0x1e0_64) {
                    v97 = v94;
                    goto continue_b68;
                }
                v98 = a1->f0x1e8_64;
                *(uint32_u *)local_d8 = v94;
                *(uint32_u *)local_e0 = v4;
                local_e8 = (uint64_t)a1;
                if (v98 <= v96) {
                    v99 = (struct s_1453a36d0_0 *)a1->f0x1d0_64;
                    if (a1->f0x1f0_64 != 0) {
                        v100 = (void *)sub_1453a36d0(v99, v98 << 4);
                        local_d0 = (uint64_t)v100;
                        memcpy(v100, a1->f0x1f0_64, a1->f0x1e0_64 << 3);
                        a1->f0x1f0_64 = (uint64_t)v100;
                        a1->f0x1e8_64 = a1->f0x1e8_64 << 1;
                    } else {
                        a1->f0x1e8_64 = 4;
                        a1->f0x1f0_64 = sub_1453a36d0(v99, 32);
                    }
                }
                v101 = sub_1453a36d0(a1->f0x1d0_64, 192);
                v97 = *(uint32_u *)local_d8;
                *(uint64_u *)(a1->f0x1f0_64 + (v96 << 3)) = v101;
                a1->f0x1e0_64 = a1->f0x1e0_64 + 1;
                v91 = a1->f0x1d8_64;
                v4 = *(uint32_u *)local_e0;
            continue_b68:
                v102 = v92 + v90 - (v93 + v88);
                v103 = *(uint64_u *)(a1->f0x1f0_64 + (v96 << 3)) + (uint64_t)((uint32_t)v91 & 0xf) * 12;
                *(uint32_u *)v103 = v95;
                *(uint32_u *)(v103 + 4) = v97;
                *(float_u *)(v103 + 8) = f32_min_x86(a3, f32_max_x86(as_f32((uint32_t)a2), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v102 == 0.0f), a2, (uint128_t)as_u32((v92 - v93) * v75 / v102 + as_f32((uint32_t)a2))))));
                a1->f0x1d8_64 = v91 + 1;
                v104 = (void *)a1->f0x1a0_64;
                v105 = (void *)a1->f0x150_64;
                v106 = *(uint32_u *)(*(uint64_u *)(v104 + v82) + v86);
                v107 = *(uint32_u *)(*(uint64_u *)(v104 + v81) + v83);
                v108 = *(uint64_u *)(v105 + ((uint64_t)(v107 >> 4) << 3)) + ((uint64_t)(v107 & 0xf) << 3);
                v109 = *(uint64_u *)v108;
                v110 = *(uint64_u *)(v105 + ((uint64_t)(v106 >> 4) << 3)) + ((uint64_t)(v106 & 0xf) << 3);
                *(uint64_u *)v110 = v109;
                *(uint64_u *)v108 = *(uint64_u *)v110;
                if ((int64_t)v79 <= 0) break;
                v77 = v79;
            }
            v68 = a1->f0x188_64;
        continue_b31:
            v76 = v76 + 1;
        } while (v76 < v68);
    }
L_b32:
    if (a1->f0x1d8_64 <= 1) {
        return v4;
    }
    sub_140708bc0((void *)a1 + 464);
    v4 = v4;
    if (a1->f0x20_8 != 1) {
        return v4;
    }
    v111 = a1->f0x1d8_64;
    if (v111 == 0) {
        return v4;
    }
    v112 = a1->f0x1c_f32;
    v113 = (void *)a1->f0x1f0_64;
    v114 = 0;
    do {
        v115 = *(uint64_u *)(v113 + (v114 >> 4 << 3)) + (uint64_t)((uint32_t)v114 & 0xf) * 12 + 8;
        v116 = *(float_u *)v115;
        if (v112 * as_f32((uint32_t)a2 & 0x7fffffff) > v116 - as_f32((uint32_t)a2)) {
            *(uint32_u *)v115 = a2;
        } else {
            a2 = (uint128_t)as_u32(v116);
        }
        v114 = v114 + 1;
    } while (v111 != v114);
    return v4;
}

void sub_1453a1f30(struct s_1453a1f30_0 *a1, struct s_1453a1f30_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v11, v14, v15, v17, v21, v22, v24, v25, v26, v27, v28, v31,
        v32, v33, v35, v36, v39, v58, v59, v60, v77, v132, v133, v141, v142, v144;
    struct s_1453a1f30_32 *v4;
    struct s_1453a36d0_0 *v7;
    void *v8, *v30, *v34, *v40, *v63, *v81, *v82;
    uint32_t v12, v13, v16, v20, v45, v48, v50, v55, v57, v68, v73, v76, v78, v79, v85, v86, v96, v115,
        v116, v124, v129, v131, v135, v137, v139, v146, v147, v148;
    struct s_1453a1f30_35 *v18, *v49, *v92;
    struct s_1453a1f30_36 *v19, *v62, *v83;
    struct s_1453a1f30_44 *v23;
    struct s_1453a36d0_0 *v29;
    struct s_1453a1f30_45 *v37;
    uint16_t v38;
    struct s_1453a1f30_39 *v41, *v70, *v87, *v108, *v117, *v121;
    int32_t v42, v52, v61, v64;
    struct s_1453a1f30_40 *v43, *v71, *v88, *v109, *v118, *v122;
    float v44, v46, v54, v56, v67, v69, v72, v74, v89, v90, v95, v97, v101, v102, v106, v107, v110, v111,
        v119, v123, v125, v128, v130, v138, v140;
    bool v47, v75, v84, v91, v98, v103, v112, v120, v126;
    struct s_1453a1f30_37 *v51, *v65, *v93, *v104, *v114;
    struct s_1453a1f30_38 *v53, *v66, *v94, *v105, *v127;
    struct s_1453a1f30_41 *v80;
    struct s_1453a1f30_51 *v99;
    struct s_1453a1f30_52 *v100;
    struct s_1453a1f30_48 *v113;
    struct s_1453a1f30_46 *v134;
    struct s_1453a1f30_47 *v136;
    struct s_1453a1f30_33 *v143;
    struct s_1453a1f30_34 *v145;
    uint8_t local_b0[8];
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[36];

    a1->f0x210_32 = 0xf149f2ca;
    a1->f0x258_64 = 0;
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v3 >> 4 << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 3));
            v4->f0x28_32 = v3;
            if ((v4->f0x16_8 & 4) == 0) goto continue_b5;
            v5 = v2 >> 4;
            if (__builtin_expect(!!(v5 >= a1->f0x260_64), 0)) {
                v6 = a1->f0x268_64;
                if (v6 <= v5) {
                    v7 = (struct s_1453a36d0_0 *)a1->f0x250_64;
                    if (a1->f0x270_64 != 0) {
                        v8 = (void *)sub_1453a36d0(v7, v6 << 4);
                        memcpy(v8, a1->f0x270_64, a1->f0x260_64 << 3);
                        a1->f0x270_64 = (uint64_t)v8;
                        a1->f0x268_64 = a1->f0x268_64 << 1;
                    } else {
                        a1->f0x268_64 = 8;
                        a1->f0x270_64 = sub_1453a36d0(v7, 64);
                    }
                }
                v9 = sub_1453a36d0(a1->f0x250_64, 384);
                *(uint64_u *)(a1->f0x270_64 + (v5 << 3)) = v9;
                a1->f0x260_64 = a1->f0x260_64 + 1;
                v2 = a1->f0x258_64;
                v1 = a2->f0x8_64;
            }
            v10 = v2 + 1;
            v11 = *(uint64_u *)(a1->f0x270_64 + (v5 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 24;
            *(ptr_u *)v11 = v4;
            *(uint64_u *)(v11 + 8) = 0;
            *(uint32_u *)(v11 + 16) = 0xffffffff;
            a1->f0x258_64 = v10;
            v2 = v10;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    *(uint32_u *)local_7c = a3;
    *(uint32_u *)&local_7c[20] = 0;
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = a1->f0x230_64;
        v15 = v13;
        if (v14 <= v12) {
            if (v2 <= v15) {
                *(ptr_u *)&local_7c[28] = a2;
                v16 = 0;
                v17 = 0;
                v18 = NULL;
                v19 = NULL;
                v20 = 0xffffffff;
                for (;;) {
                    v21 = v16;
                    v22 = (uint32_t)v17;
                    if (__builtin_expect(!!(v14 <= v21), 0)) {
                        if (v2 <= v22) {
                            v23 = *(ptr_u *)&local_7c[28];
                            a1->f0x230_64 = 0;
                            if (v2 != 0) {
                                v24 = 0;
                                v25 = 0;
                                do {
                                    v26 = v25 >> 4;
                                    v27 = ((uint32_t)v24 & 0xf) * 24 + *(uint64_u *)(a1->f0x270_64 + (v24 >> 4 << 3));
                                    if (v26 < a1->f0x238_64) goto continue_b58;
                                    v28 = a1->f0x240_64;
                                    if (v28 <= v26) {
                                        v29 = (struct s_1453a36d0_0 *)a1->f0x228_64;
                                        if (a1->f0x248_64 != 0) {
                                            v30 = (void *)sub_1453a36d0(v29, v28 << 4);
                                            memcpy(v30, a1->f0x248_64, a1->f0x238_64 << 3);
                                            a1->f0x248_64 = (uint64_t)v30;
                                            a1->f0x240_64 = a1->f0x240_64 << 1;
                                        } else {
                                            a1->f0x240_64 = 8;
                                            a1->f0x248_64 = sub_1453a36d0(v29, 64);
                                        }
                                    }
                                    v31 = sub_1453a36d0(a1->f0x228_64, 384);
                                    *(uint64_u *)(a1->f0x248_64 + (v26 << 3)) = v31;
                                    a1->f0x238_64 = a1->f0x238_64 + 1;
                                    v25 = a1->f0x230_64;
                                continue_b58:
                                    v24 = v24 + 1;
                                    v32 = *(uint64_u *)(a1->f0x248_64 + (v26 << 3)) + (uint64_t)((uint32_t)v25 & 0xf) * 24;
                                    *(uint64_u *)(v32 + 16) = *(uint64_u *)(v27 + 16);
                                    *(uint128_u *)v32 = *(uint128_u *)v27;
                                    v25 = a1->f0x230_64 + 1;
                                    a1->f0x230_64 = v25;
                                } while (v24 < a1->f0x258_64);
                            }
                            v33 = v23->f0x8_64;
                            v34 = (void *)v23->f0x20_64;
                            v35 = 0;
                            while (v33 != v35) {
                                v36 = v35 + 1;
                                v37 = *(ptr_u *)(*(uint64_u *)(v34 + (v35 >> 4 << 3)) + ((uint64_t)((uint32_t)v35 & 0xf) << 3));
                                v38 = v37->f0x22_16;
                                v37->f0x1c_16 = v37->f0x1e_16;
                                v37->f0x20_16 = v38;
                                v37->f0x16_8 = v37->f0x16_8 & 0xef;
                                v35 = v36;
                            }
                            return;
                        }
                        v39 = (uint32_t)v17 & 0xf;
                        v40 = *(ptr_u *)(a1->f0x270_64 + ((uint64_t)((uint32_t)v17 >> 4) << 3));
                        if (v19 != NULL) {
                            v41 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                            if (v41 != NULL) {
                                v42 = *(uint32_u *)(v40 + v39 * 24 + 16);
                                v43 = (struct s_1453a1f30_40 *)v41->f0x18_64;
                                if (v43 != NULL) {
                                    v44 = v43->f0x0_f32;
                                    v45 = (uint32_t)v42 & 0xfffffff;
                                    v46 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v45 >> 4) << 3)) + (uint64_t)((uint32_t)v42 & 0xf) * 20 + 4);
                                    v47 = f32_unordered(v44, v46);
                                    if (__builtin_expect(!!(f32_lessgreater(v44, v46) || v47), 0)) {
                                        if (v42 < 0) {
                                            sub_1407123f0(a1, v19, (uint32_t)v42);
                                        } else {
                                            sub_140710db0(a1, v19, (uint32_t)v42);
                                        }
                                    } else {
                                        v43->f0xc_32 = v45;
                                    }
                                } else {
                                    sub_140708bd0(a1, v41, (uint32_t)v42);
                                }
                            }
                        }
                        v19 = v40 + v39 * 24;
                        sub_140709330(a1, v19, *(uint32_u *)((void *)v19 + 16) | 0x80000000);
                        v48 = (uint32_t)v17 + 1;
                        v49 = v18;
                        v50 = v48;
                    } else {
                        v49 = (struct s_1453a1f30_35 *)((v16 & 0xf) * 24 + *(uint64_u *)(a1->f0x248_64 + ((uint64_t)(v16 >> 4) << 3)));
                        if (v2 <= v22) {
                            if (v18 == NULL) goto L_b74;
                            v51 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                            if (v51 == NULL) goto L_b74;
                            v52 = *(uint32_u *)((void *)v49 + 16);
                            v53 = (struct s_1453a1f30_38 *)v51->f0x18_64;
                            if (__builtin_expect(!!(v53 != NULL), 0)) {
                                v54 = v53->f0x0_f32;
                                v55 = (uint32_t)v52 & 0xfffffff;
                                v56 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v55 >> 4) << 3)) + (uint64_t)((uint32_t)v52 & 0xf) * 20 + 4);
                                if (v54 == v56) {
                                    v57 = v55;
                                    v53->f0xc_32 = v57;
                                    goto L_b74;
                                }
                                if (v52 < 0) {
                                    v58 = (uint32_t)v52;
                                    sub_1407123f0(a1, v18, v58);
                                    goto L_b74;
                                }
                                v59 = (uint32_t)v52;
                                sub_140710db0(a1, v18, v59);
                                goto L_b74;
                            }
                            v60 = (uint32_t)v52;
                        } else {
                            v61 = *(uint32_u *)((void *)v49 + 16);
                            v62 = (struct s_1453a1f30_36 *)(*(uint64_u *)(a1->f0x270_64 + ((uint64_t)((uint32_t)v17 >> 4) << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 24);
                            v63 = (void *)v62 + 16;
                            v64 = *(uint32_u *)v63;
                            if (__builtin_expect(!!(v61 == v64), 0)) {
                                if (__builtin_expect(!!(v61 == -1), 1)) {
                                    if (*(uint32_u *)&local_7c[20] != 0) {
                                        sub_14070a3f0(a1, v18, local_7c);
                                    }
                                    v62->f0x8_64 = v49->f0x8_64;
                                    v50 = v17 + 1;
                                    v16 = v16 + 1;
                                    v19 = v62;
                                    v18 = v49;
                                    v20 = v22;
                                    goto continue_b22;
                                }
                                if (__builtin_expect(!!(v18 != NULL), 1)) {
                                    v65 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                                    if (v65 != NULL) {
                                        v66 = (struct s_1453a1f30_38 *)v65->f0x18_64;
                                        if (v66 != NULL) {
                                            v67 = v66->f0x0_f32;
                                            v68 = (uint32_t)v61 & 0xfffffff;
                                            v69 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v68 >> 4) << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 20 + 4);
                                            if (v67 != v69) {
                                                if (v61 < 0) {
                                                    sub_1407123f0(a1, v18, (uint32_t)v61);
                                                } else {
                                                    sub_140710db0(a1, v18, (uint32_t)v61);
                                                }
                                            } else {
                                                v66->f0xc_32 = v68;
                                            }
                                        } else {
                                            sub_140708bd0(a1, v65, (uint32_t)v61);
                                        }
                                    }
                                }
                                if (v19 != NULL) {
                                    v70 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                    if (v70 != NULL) {
                                        v71 = (struct s_1453a1f30_40 *)v70->f0x18_64;
                                        if (v71 != NULL) {
                                            v72 = v71->f0x0_f32;
                                            v73 = (uint32_t)v61 & 0xfffffff;
                                            v74 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v73 >> 4) << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 20 + 4);
                                            v75 = f32_unordered(v72, v74);
                                            if (__builtin_expect(!!(f32_lessgreater(v72, v74) || v75), 0)) {
                                                if (v61 < 0) {
                                                    sub_1407123f0(a1, v19, (uint32_t)v61);
                                                } else {
                                                    sub_140710db0(a1, v19, (uint32_t)v61);
                                                }
                                            } else {
                                                v71->f0xc_32 = v73;
                                            }
                                        } else {
                                            sub_140708bd0(a1, v70, (uint32_t)v61);
                                        }
                                    }
                                }
                                if (*(uint32_u *)&local_7c[20] != 0) {
                                    sub_14070a3f0(a1, v18, local_7c);
                                }
                                v76 = (uint32_t)v61 & 0xfffffff;
                                local_a4 = v76;
                                local_90 = v76 >> 4;
                                local_98 = (uint32_t)v61 & 0xf;
                                v77 = (uint32_t)v61 | 0x80000000;
                                for (;;) {
                                    v78 = v22 + 1;
                                    v79 = v21 + 1;
                                    *(uint64_u *)local_b0 = v22;
                                    if (__builtin_expect(!!(a1->f0x230_64 <= v79), 0)) {
                                        if (a1->f0x258_64 <= v78) break;
                                        v80 = NULL;
                                    } else {
                                        v81 = *(ptr_u *)(a1->f0x248_64 + ((uint64_t)(v79 >> 4) << 3));
                                        v80 = v81 + (uint64_t)(v79 & 0xf) * 24;
                                        if (a1->f0x258_64 <= v78) {
                                            if (v81 != NULL) goto L_b145;
                                            break;
                                        }
                                    }
                                    v82 = *(ptr_u *)(a1->f0x270_64 + ((uint64_t)(v78 >> 4) << 3));
                                    v83 = v82 + (uint64_t)(v78 & 0xf) * 24;
                                    v84 = v80 == NULL;
                                    if (v84 || v82 == NULL) {
                                        if (v82 == NULL) goto L_1453a2986;
                                        v85 = *(uint32_u *)((void *)v83 + 16);
                                    } else {
                                        v86 = *(uint32_u *)((void *)v83 + 16);
                                        if (v80->f0x10_32 == v86) break;
                                        v85 = v86;
                                    }
                                    if (__builtin_expect(!!(v85 == (uint32_t)v61), 0)) {
                                        *(uint32_u *)local_b0 = v77;
                                        sub_140709330(a1, v62, v77);
                                        v77 = *(uint32_u *)local_b0;
                                        if (v62 == NULL) {
                                            v62 = v83;
                                            v22 = v78;
                                            v19 = NULL;
                                            continue;
                                        }
                                        v87 = (struct s_1453a1f30_39 *)v62->f0x8_64;
                                        if (v87 == NULL) {
                                            v22 = v78;
                                            v19 = v62;
                                            v62 = v83;
                                            continue;
                                        }
                                        v88 = (struct s_1453a1f30_40 *)v87->f0x18_64;
                                        if (v88 == NULL) {
                                            sub_140708bd0(a1, v87, (uint32_t)v61);
                                        } else {
                                            v89 = v88->f0x0_f32;
                                            v90 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                            v91 = f32_unordered(v89, v90);
                                            if (__builtin_expect(!!(f32_lessgreater(v89, v90) || v91), 0)) {
                                                if (v61 < 0) {
                                                    sub_1407123f0(a1, v62, (uint32_t)v61);
                                                } else {
                                                    sub_140710db0(a1, v62, (uint32_t)v61);
                                                }
                                            } else {
                                                v88->f0xc_32 = local_a4;
                                            }
                                        }
                                        v22 = v78;
                                        v77 = *(uint32_u *)local_b0;
                                        v19 = v62;
                                        v62 = v83;
                                        continue;
                                    }
                                L_1453a2986:
                                    if (v84) break;
                                L_b145:
                                    if (v80->f0x10_32 != (uint32_t)v61) break;
                                    v92 = (struct s_1453a1f30_35 *)((v79 & 0xf) * 24 + *(uint64_u *)(a1->f0x248_64 + ((uint64_t)(v79 >> 4) << 3)));
                                    v22 = *(uint64_u *)local_b0;
                                    if (v49 == NULL) {
                                        v49 = v92;
                                        v21 = v79;
                                        continue;
                                    }
                                    v93 = (struct s_1453a1f30_37 *)v49->f0x8_64;
                                    if (v93 == NULL) {
                                        v49 = v92;
                                        v21 = v79;
                                        continue;
                                    }
                                    v94 = (struct s_1453a1f30_38 *)v93->f0x18_64;
                                    local_a0 = (uint64_t)v19;
                                    local_88 = (uint64_t)v49;
                                    if (__builtin_expect(!!(v94 != NULL), 0)) {
                                        v95 = v94->f0x0_f32;
                                        v96 = v77;
                                        v97 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                        v98 = f32_unordered(v95, v97);
                                        if (f32_lessgreater(v95, v97) || v98) {
                                            sub_1407123f0(a1, local_88, (uint32_t)v77);
                                        } else {
                                            v94->f0xc_32 = local_a4;
                                        }
                                    } else {
                                        sub_140708bd0(a1, v93, v77);
                                        v96 = v77;
                                    }
                                    v77 = v96;
                                    v99 = *(ptr_u *)(local_88 + 8);
                                    if (__builtin_expect(!!(v99 == NULL), 1)) {
                                        v49 = v92;
                                        v22 = *(uint64_u *)local_b0;
                                        v21 = v79;
                                        v19 = (struct s_1453a1f30_36 *)local_a0;
                                        continue;
                                    }
                                    v100 = (struct s_1453a1f30_52 *)v99->f0x18_64;
                                    if (__builtin_expect(!!(v100 != NULL), 0)) {
                                        v101 = v100->f0x0_f32;
                                        v102 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                        v103 = f32_unordered(v101, v102);
                                        if (f32_lessgreater(v101, v102) || v103) {
                                            if (v61 < 0) {
                                                sub_1407123f0(a1, local_88, (uint32_t)v61);
                                            } else {
                                                sub_140710db0(a1, local_88, (uint32_t)v61);
                                            }
                                        } else {
                                            v100->f0xc_32 = local_a4;
                                        }
                                    } else {
                                        sub_140708bd0(a1, v99, (uint32_t)v61);
                                    }
                                    v49 = v92;
                                    v22 = *(uint64_u *)local_b0;
                                    v21 = v79;
                                    v19 = (struct s_1453a1f30_36 *)local_a0;
                                }
                                if (__builtin_expect(!!(v49 != NULL), 0)) {
                                    v104 = (struct s_1453a1f30_37 *)v49->f0x8_64;
                                    if (v104 != NULL) {
                                        v105 = (struct s_1453a1f30_38 *)v104->f0x18_64;
                                        if (v105 != NULL) {
                                            v106 = v105->f0x0_f32;
                                            v107 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                            if (v106 != v107) {
                                                sub_1407123f0(a1, v49, v77);
                                                v77 = (uint32_t)v77;
                                            } else {
                                                v105->f0xc_32 = local_a4;
                                            }
                                        } else {
                                            sub_140708bd0(a1, v104, v77);
                                            v77 = (uint32_t)v77;
                                        }
                                    }
                                }
                                if (*(uint16_u *)(v49->f0x0_64 + 32) != *(uint16_u *)(v62->f0x0_64 + 34)) {
                                    sub_140709330(a1, v62, v77);
                                    v50 = v78;
                                    v19 = v62;
                                    v16 = v79;
                                    v18 = v49;
                                    v20 = *(uint64_u *)local_b0;
                                    goto continue_b22;
                                }
                                if (v19 != NULL) {
                                    v108 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                    if (v108 == NULL) {
                                        v20 = *(uint64_u *)local_b0;
                                        v62->f0x8_64 = v49->f0x8_64;
                                        v50 = v78;
                                        v19 = v62;
                                        v16 = v79;
                                        v18 = v49;
                                        goto continue_b22;
                                    }
                                    v109 = (struct s_1453a1f30_40 *)v108->f0x18_64;
                                    if (v109 == NULL) {
                                        sub_140708bd0(a1, v108, (uint32_t)v61);
                                        v20 = *(uint64_u *)local_b0;
                                        v62->f0x8_64 = v49->f0x8_64;
                                        v50 = v78;
                                        v19 = v62;
                                        v16 = v79;
                                        v18 = v49;
                                        goto continue_b22;
                                    }
                                    v110 = v109->f0x0_f32;
                                    v111 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                    v112 = f32_unordered(v110, v111);
                                    if (!f32_lessgreater(v110, v111) && !v112) {
                                        v109->f0xc_32 = local_a4;
                                        v20 = *(uint64_u *)local_b0;
                                        v62->f0x8_64 = v49->f0x8_64;
                                        v50 = v78;
                                        v19 = v62;
                                        v16 = v79;
                                        v18 = v49;
                                        goto continue_b22;
                                    }
                                    if (v61 < 0) {
                                        sub_1407123f0(a1, v19, (uint32_t)v61);
                                    } else {
                                        sub_140710db0(a1, v19, (uint32_t)v61);
                                    }
                                }
                                v20 = *(uint64_u *)local_b0;
                                v62->f0x8_64 = v49->f0x8_64;
                                v50 = v78;
                                v19 = v62;
                                v16 = v79;
                                v18 = v49;
                                goto continue_b22;
                            }
                            v113 = (struct s_1453a1f30_48 *)v62->f0x0_64;
                            if (__builtin_expect(!!(v113->f0x28_32 < *(uint32_u *)(v49->f0x0_64 + 40)), 0)) {
                                if (__builtin_expect(!!(v18 != NULL), 1)) {
                                    v114 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                                    if (v114 != NULL && v114->f0x14_32 != 0) {
                                        v115 = *(uint32_u *)&local_7c[20];
                                        if (__builtin_expect(!!(v115 != 0), 0)) {
                                            v116 = v115 + 1;
                                        } else {
                                            *(uint32_u *)&local_7c[4] = v113->f0x1e_16;
                                            *(uint32_u *)&local_7c[16] = v17;
                                            *(uint32_u *)&local_7c[24] = v20;
                                            v116 = 1;
                                        }
                                        *(uint32_u *)&local_7c[20] = v116;
                                        if (v19 == NULL) {
                                            v50 = (uint32_t)v17 + 1;
                                            v19 = v62;
                                            goto continue_b22;
                                        }
                                        v117 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                        if (v117 == NULL) {
                                            v50 = (uint32_t)v17 + 1;
                                            v19 = v62;
                                            goto continue_b22;
                                        }
                                        v118 = (struct s_1453a1f30_40 *)v117->f0x18_64;
                                        if (v118 == NULL) {
                                            v50 = (uint32_t)v17 + 1;
                                            v19 = v62;
                                            goto continue_b22;
                                        }
                                        v119 = v118->f0x0_f32;
                                        v120 = f32_unordered(v119, as_f32((uint32_t)a3));
                                        if (f32_lessgreater(v119, as_f32((uint32_t)a3))) {
                                            v50 = (uint32_t)v17 + 1;
                                            v19 = v62;
                                            goto continue_b22;
                                        }
                                        if (v120) {
                                            v50 = (uint32_t)v17 + 1;
                                            v19 = v62;
                                            goto continue_b22;
                                        }
                                        v118->f0xc_32 = v64;
                                        v50 = (uint32_t)v17 + 1;
                                        v19 = v62;
                                        goto continue_b22;
                                    }
                                }
                                if (v19 != NULL) {
                                    v121 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                    if (v121 == NULL) {
                                        sub_140709330(a1, v62, *(uint32_u *)v63 | 0x80000000);
                                        v50 = (uint32_t)v17 + 1;
                                        v19 = v62;
                                        goto continue_b22;
                                    }
                                    v122 = (struct s_1453a1f30_40 *)v121->f0x18_64;
                                    if (v122 == NULL) {
                                        sub_140708bd0(a1, v121, (uint32_t)v64);
                                        sub_140709330(a1, v62, *(uint32_u *)v63 | 0x80000000);
                                        v50 = (uint32_t)v17 + 1;
                                        v19 = v62;
                                        goto continue_b22;
                                    }
                                    v123 = v122->f0x0_f32;
                                    v124 = (uint32_t)v64 & 0xfffffff;
                                    v125 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v124 >> 4) << 3)) + (uint64_t)((uint32_t)v64 & 0xf) * 20 + 4);
                                    v126 = f32_unordered(v123, v125);
                                    if (!f32_lessgreater(v123, v125) && !v126) {
                                        v122->f0xc_32 = v124;
                                        sub_140709330(a1, v62, *(uint32_u *)v63 | 0x80000000);
                                        v50 = (uint32_t)v17 + 1;
                                        v19 = v62;
                                        goto continue_b22;
                                    }
                                    if (v64 < 0) {
                                        sub_1407123f0(a1, v19, (uint32_t)v64);
                                    } else {
                                        sub_140710db0(a1, v19, (uint32_t)v64);
                                    }
                                }
                                sub_140709330(a1, v62, *(uint32_u *)v63 | 0x80000000);
                                v50 = (uint32_t)v17 + 1;
                                v19 = v62;
                                goto continue_b22;
                            }
                            if (v18 == NULL) goto L_b74;
                            v51 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                            if (v51 == NULL) goto L_b74;
                            v127 = (struct s_1453a1f30_38 *)v51->f0x18_64;
                            if (v127 != NULL) {
                                v128 = v127->f0x0_f32;
                                v129 = (uint32_t)v61 & 0xfffffff;
                                v130 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v129 >> 4) << 3)) + (uint64_t)((uint32_t)v61 & 0xf) * 20 + 4);
                                if (v128 == v130) {
                                    v131 = v129;
                                    v127->f0xc_32 = v131;
                                    goto L_b74;
                                }
                                if (v61 > -1) {
                                    v132 = (uint32_t)v61;
                                    sub_140710db0(a1, v18, v132);
                                    goto L_b74;
                                }
                                v133 = (uint32_t)v61;
                                sub_1407123f0(a1, v18, v133);
                                goto L_b74;
                            }
                            v60 = (uint32_t)v61;
                        }
                        sub_140708bd0(a1, v51, v60);
                    L_b74:
                        v134 = (struct s_1453a1f30_46 *)v49->f0x8_64;
                        if (v134 != NULL) {
                            v135 = *(uint32_u *)((void *)v49 + 16);
                            v136 = (struct s_1453a1f30_47 *)v134->f0x18_64;
                            v137 = v135 | 0x80000000;
                            if (__builtin_expect(!!(v136 != NULL), 0)) {
                                v138 = v136->f0x0_f32;
                                v139 = v135 & 0xfffffff;
                                v140 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v139 >> 4) << 3)) + (uint64_t)(v135 & 0xf) * 20 + 4);
                                if (v138 != v140) {
                                    sub_1407123f0(a1, v49, v137);
                                } else {
                                    v136->f0xc_32 = v139;
                                }
                            } else {
                                sub_140708bd0(a1, v134, v137);
                            }
                        }
                        if (*(uint32_u *)&local_7c[20] != 0) {
                            sub_14070a3f0(a1, v18, local_7c);
                        }
                        sub_140709500(a1, v19, v49, a3);
                        v16 = v16 + 1;
                        v20 = 0xffffffff;
                        v50 = v17;
                    }
                    v18 = v49;
                continue_b22:
                    v14 = a1->f0x230_64;
                    v17 = v50;
                    v2 = a1->f0x258_64;
                }
            }
            v141 = *(uint64_u *)(a1->f0x270_64 + ((uint64_t)(v13 >> 4) << 3)) + (uint64_t)(v13 & 0xf) * 24;
            *(uint32_u *)(v141 + 16) = (uint32_t)sub_140708e40(a1, *(uint64_u *)v141, a3, 1);
            v13 = v13 + 1;
        } else {
            v142 = (v12 & 0xf) * 24 + *(uint64_u *)(a1->f0x248_64 + ((uint64_t)(v12 >> 4) << 3));
            if (__builtin_expect(!!(v2 <= v15), 1)) {
                v143 = *(ptr_u *)v142;
            } else {
                v144 = *(uint64_u *)(a1->f0x270_64 + ((uint64_t)(v13 >> 4) << 3)) + (uint64_t)(v13 & 0xf) * 24;
                v143 = *(ptr_u *)v142;
                v145 = *(ptr_u *)v144;
                v146 = v143->f0x28_32;
                v147 = v145->f0x28_32;
                if (v147 == v146) {
                    v148 = (uint32_t)sub_140708e40(a1, v145, a3, 0);
                    *(uint32_u *)(v144 + 16) = v148;
                    *(uint32_u *)(v142 + 16) = v148;
                    v12 = v12 + 1;
                    v13 = v13 + 1;
                    goto continue_b12;
                }
                if (v147 < v146) {
                    *(uint32_u *)(v144 + 16) = (uint32_t)sub_140708e40(a1, v145, a3, 1);
                    v13 = v13 + 1;
                    goto continue_b12;
                }
            }
            *(uint32_u *)(v142 + 16) = (uint32_t)sub_140708e40(a1, v143, a3, 1);
            v12 = v12 + 1;
        }
    continue_b12:
        v2 = a1->f0x258_64;
    }
}
