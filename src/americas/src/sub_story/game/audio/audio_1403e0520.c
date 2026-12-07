#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/network/network_1403065b0.h"
#include "americas/src/sub_story/game/network/network_140306740.h"
#include "americas/src/sub_story/game/audio/audio_140631ae0.h"
#include "americas/src/sub_story/game/network/network_140867100.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58aa0.h"
#include "americas/src/sub_story/game/task/ai_1452520d0.h"

void sub_1403e0520(struct s_1403e0520_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19, v25, v26, v32, v33, v39,
        v40, v44, v45, v46, v47, v48, v49, v50, v51;
    void *v13, *v16, *v20, *v21, *v22, *v23, *v27, *v28, *v29, *v30, *v34, *v35, *v36, *v37, *v41, *v42,
        *v43;
    uint32_t v14, v17, v24, v31, v38;

    sub_1452520d0(a1);
    sub_1403e0c20(a1);
    sub_1403e0da0(a1->f0xc0_64);
    sub_1403e0c60((void *)a1 + 600);
    v1 = a1->f0x260_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x260_64 = 0;
    sub_1403e0c60((void *)a1 + 584);
    v2 = a1->f0x250_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x250_64 = 0;
    a1->f0x23c_32 = 0;
    v3 = a1->f0x240_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    a1->f0x22c_32 = 0;
    v4 = a1->f0x230_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x228_32 = 0;
    a1->f0x230_64 = 0;
    a1->f0x21c_32 = 0;
    v5 = a1->f0x220_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    a1->f0x20c_32 = 0;
    v6 = a1->f0x210_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    a1->f0x1fc_32 = 0;
    v7 = a1->f0x200_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x1ec_32 = 0;
    v8 = a1->f0x1f0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x1e8_32 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1dc_32 = 0;
    v9 = a1->f0x1e0_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1cc_32 = 0;
    v10 = a1->f0x1d0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1bc_32 = 0;
    v11 = a1->f0x1c0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    sub_1403e0c60((void *)a1 + 424);
    v12 = a1->f0x1b0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x1b0_64 = 0;
    v13 = (void *)a1->f0xd0_64;
    v14 = a1->f0xcc_32;
    if (v14 != 0) {
        v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
        do {
            sub_144e2aa90(v13 + 16);
            sub_144e2aa90(v13 + 8);
            sub_144e2aa90(v13);
            v13 = v13 + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
        v13 = (void *)a1->f0xd0_64;
    }
    a1->f0xcc_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v16 = (void *)a1->f0xb8_64;
    v17 = a1->f0xb4_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = ((uint64_t)v17 << 5) + ((uint64_t)v17 << 6);
        v19 = 0;
        do {
            v20 = v16 + v19;
            v21 = *(ptr_u *)(v20 + 88);
            if (v21 != NULL) {
                VCALL(v21, 2)(v21);
            }
            v22 = *(ptr_u *)(v20 + 80);
            if (v22 != NULL) {
                VCALL(v22, 2)(v22);
            }
            v19 = v19 + 96;
        } while (v18 != v19);
        v16 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    v23 = (void *)a1->f0xa8_64;
    v24 = a1->f0xa4_32;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = ((uint64_t)v24 << 5) + ((uint64_t)v24 << 6);
        v26 = 0;
        do {
            v27 = v23 + v26;
            v28 = *(ptr_u *)(v27 + 88);
            if (v28 != NULL) {
                VCALL(v28, 2)(v28);
            }
            v29 = *(ptr_u *)(v27 + 80);
            if (v29 != NULL) {
                VCALL(v29, 2)(v29);
            }
            v26 = v26 + 96;
        } while (v25 != v26);
        v23 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_144d9c130(v23);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v30 = (void *)a1->f0x98_64;
    v31 = a1->f0x94_32;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = ((uint64_t)v31 << 5) + ((uint64_t)v31 << 6);
        v33 = 0;
        do {
            v34 = v30 + v33;
            v35 = *(ptr_u *)(v34 + 88);
            if (v35 != NULL) {
                VCALL(v35, 2)(v35);
            }
            v36 = *(ptr_u *)(v34 + 80);
            if (v36 != NULL) {
                VCALL(v36, 2)(v36);
            }
            v33 = v33 + 96;
        } while (v32 != v33);
        v30 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        sub_144d9c130(v30);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v37 = (void *)a1->f0x88_64;
    v38 = a1->f0x84_32;
    if (__builtin_expect(!!(v38 != 0), 0)) {
        v39 = ((uint64_t)v38 << 5) + ((uint64_t)v38 << 6);
        v40 = 0;
        do {
            v41 = v37 + v40;
            v42 = *(ptr_u *)(v41 + 88);
            if (v42 != NULL) {
                VCALL(v42, 2)(v42);
            }
            v43 = *(ptr_u *)(v41 + 80);
            if (v43 != NULL) {
                VCALL(v43, 2)(v43);
            }
            v40 = v40 + 96;
        } while (v39 != v40);
        v37 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        sub_144d9c130(v37);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    sub_14087d240((void *)a1 + 112);
    v44 = a1->f0x78_64;
    if (__builtin_expect(!!(v44 != 0), 0)) {
        sub_144d9c130(v44);
    }
    a1->f0x78_64 = 0;
    sub_14087d240((void *)a1 + 96);
    v45 = a1->f0x68_64;
    if (__builtin_expect(!!(v45 != 0), 0)) {
        sub_144d9c130(v45);
    }
    a1->f0x68_64 = 0;
    sub_14087d240((void *)a1 + 80);
    v46 = a1->f0x58_64;
    if (__builtin_expect(!!(v46 != 0), 0)) {
        sub_144d9c130(v46);
    }
    a1->f0x58_64 = 0;
    sub_140306740((void *)a1 + 64);
    v47 = a1->f0x48_64;
    if (__builtin_expect(!!(v47 != 0), 0)) {
        sub_144d9c130(v47);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    sub_1403065b0((void *)a1 + 48);
    v48 = a1->f0x38_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_140306740((void *)a1 + 32);
    v49 = a1->f0x28_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_1403065b0((void *)a1 + 16);
    v50 = a1->f0x18_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_1403e10f0(a1);
    v51 = a1->f0x8_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1403e0ba0(uint32_t a1, void *a2)
{
    *(uint64_u *)a2 = sub_144e58aa0(0, a1);
    return;
}

void sub_1403e0bc0(struct s_1403e0bc0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1403e0bc0_32 *v2;
    uint64_t v3;
    uint8_t v4, v5;
    bool v6;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1403e0bc0_32 *)a1->f0x68_64;
    v3 = (uint64_t)v1 * 56;
    do {
        if (v2->f0x18_64 != a2) goto continue_b5;
        v4 = v2->f0x29_8;
        rsi = (rsi & 0xffffffffffffff00) | v4;
        v5 = v2->f0x30_64 != 0;
        v6 = (uint8_t)(rsi - 5) < 254;
        if (v4 != 5 && (v6 | ((v2->f0x28_8 >> 4) & v5)) != 0) {
            sub_140867100(a1, v2, a3); return;
        }
    continue_b5:
        v2 = (void *)v2 + 56;
        v3 = v3 - 56;
    } while (v3 != 0);
    return;
}

void sub_1403e0c20(struct s_1452520e0_0 *a1)
{
    sub_1452520e0(a1, (void *)a1 + 144);
    sub_1452520e0(a1, (void *)a1 + 176);
    sub_1452520e0(a1, (void *)a1 + 160); return;
}

void sub_1403e0c60(struct s_1403e0c60_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 1552;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1552;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1403e0da0(struct s_1403e0da0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v14, v16, v17, v23, v25, v26, v32, v34, v35, v41, v43, v44;
    void *v3, *v10, *v13, *v19, *v22, *v28, *v31, *v37, *v40, *v46, *v49;
    uint8_t v4;
    uint64_t v6, v11, v12, v15, v20, v21, v24, v29, v30, v33, v38, v39, v42, v47, v48;
    uint16_t v9, v18, v27, v36, v45;

    v1 = a1->f0x1e4_32;
    if (v1 > 3) {
        return;
    }
    v2 = *(uint32_u *)&g_149a9d460;
    v3 = *(ptr_u *)&g_149aaefb8;
    v4 = *(uint8_t *)(g_149a9d454 + v1);
    v5 = *(uint32_u *)&g_149aaefb0 - 1;
    v6 = v2 & v5;
    v7 = *(uint32_u *)(v3 + (v6 << 3));
    if (((v7 == v2) | (v7 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 3) + 8) >> 3) & v5;
            v8 = *(uint32_u *)(v3 + (v6 << 3));
            if (((v8 != 0) & (v8 != v2)) == 0) break;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v3 + (v6 << 3) + 4) & v4) != 0), 1)) {
        v9 = *(uint16_u *)&g_14983bd00;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = *(ptr_u *)&g_14983bcb8;
            v11 = (uint32_t)v9 << 4;
            v12 = 0;
            for (;;) {
                v13 = v10 + v12;
                if (*(uint64_u *)v13 == (uint64_t)a1) {
                    *(uint8_t *)(v13 + 12) = 0;
                    break;
                }
                v12 = v12 + 16;
                if (v11 == v12) break;
            }
        }
    }
    v14 = *(uint32_u *)&g_149a9d464;
    v15 = v14 & v5;
    v16 = *(uint32_u *)(v3 + (v15 << 3));
    if (((v16 == v14) | (v16 == 0)) == 0) {
        for (;;) {
            v15 = (uint32_t)(((v15 << 3) + 8) >> 3) & v5;
            v17 = *(uint32_u *)(v3 + (v15 << 3));
            if (((v17 != 0) & (v17 != v14)) == 0) break;
        }
    }
    if ((*(uint8_t *)(v3 + (v15 << 3) + 4) & v4) != 0) {
        v18 = *(uint16_u *)&g_14983bd02;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            v19 = *(ptr_u *)&g_14983bcc8;
            v20 = (uint32_t)v18 << 4;
            v21 = 0;
            for (;;) {
                v22 = v19 + v21;
                if (*(uint64_u *)v22 == (uint64_t)a1) {
                    *(uint8_t *)(v22 + 12) = 0;
                    break;
                }
                v21 = v21 + 16;
                if (v20 == v21) break;
            }
        }
    }
    v23 = *(uint32_u *)&g_149a9d468;
    v24 = v23 & v5;
    v25 = *(uint32_u *)(v3 + (v24 << 3));
    if (((v25 == v23) | (v25 == 0)) == 0) {
        for (;;) {
            v24 = (uint32_t)(((v24 << 3) + 8) >> 3) & v5;
            v26 = *(uint32_u *)(v3 + (v24 << 3));
            if (((v26 != 0) & (v26 != v23)) == 0) break;
        }
    }
    if ((*(uint8_t *)(v3 + (v24 << 3) + 4) & v4) != 0) {
        v27 = *(uint16_u *)&g_14983bd04;
        if (__builtin_expect(!!(v27 != 0), 0)) {
            v28 = *(ptr_u *)&g_14983bcd8;
            v29 = (uint32_t)v27 << 4;
            v30 = 0;
            for (;;) {
                v31 = v28 + v30;
                if (__builtin_expect(!!(*(uint64_u *)v31 == (uint64_t)a1), 1)) {
                    *(uint8_t *)(v31 + 12) = 0;
                    break;
                }
                v30 = v30 + 16;
                if (v29 == v30) break;
            }
        }
    }
    v32 = *(uint32_u *)&g_149a9d46c;
    v33 = v32 & v5;
    v34 = *(uint32_u *)(v3 + (v33 << 3));
    if (((v34 == v32) | (v34 == 0)) == 0) {
        for (;;) {
            v33 = (uint32_t)(((v33 << 3) + 8) >> 3) & v5;
            v35 = *(uint32_u *)(v3 + (v33 << 3));
            if (((v35 != 0) & (v35 != v32)) == 0) break;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v3 + (v33 << 3) + 4) & v4) != 0), 0)) {
        v36 = *(uint16_u *)&g_14983bd06;
        if (v36 != 0) {
            v37 = *(ptr_u *)&g_14983bce8;
            v38 = (uint32_t)v36 << 4;
            v39 = 0;
            for (;;) {
                v40 = v37 + v39;
                if (*(uint64_u *)v40 == (uint64_t)a1) {
                    *(uint8_t *)(v40 + 12) = 0;
                    break;
                }
                v39 = v39 + 16;
                if (v38 == v39) break;
            }
        }
    }
    v41 = *(uint32_u *)&g_149a9d470;
    v42 = v41 & v5;
    v43 = *(uint32_u *)(v3 + (v42 << 3));
    if (((v43 == v41) | (v43 == 0)) == 0) {
        for (;;) {
            v42 = (uint32_t)(((v42 << 3) + 8) >> 3) & v5;
            v44 = *(uint32_u *)(v3 + (v42 << 3));
            if (((v44 != 0) & (v44 != v41)) == 0) break;
        }
    }
    if ((*(uint8_t *)(v3 + (v42 << 3) + 4) & v4) == 0) {
        return;
    }
    v45 = *(uint16_u *)&g_14983bd08;
    if (__builtin_expect(!!(v45 == 0), 1)) {
        return;
    }
    v46 = *(ptr_u *)&g_14983bcf8;
    v47 = (uint32_t)v45 << 4;
    v48 = 0;
    for (;;) {
        v49 = v46 + v48;
        if (*(uint64_u *)v49 == (uint64_t)a1) break;
        v48 = v48 + 16;
        if (__builtin_expect(!!(v47 == v48), 1)) {
            return;
        }
    }
    *(uint8_t *)(v49 + 12) = 0;
    return;
}

struct s_1403e10f0_0 *sub_1403e10f0(struct s_1403e10f0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 4368;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                v6 = v5 + 24;
                *(uint8_t *)v5 = 128;
                sub_140631ae0(v6);
            }
            v7 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                v8 = v5 + 296;
                *(uint8_t *)v7 = 128;
                sub_140631ae0(v8);
            }
            v9 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                v10 = v5 + 568;
                *(uint8_t *)v9 = 128;
                sub_140631ae0(v10);
            }
            v11 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                v12 = v5 + 840;
                *(uint8_t *)v11 = 128;
                sub_140631ae0(v12);
            }
            v13 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                v14 = v5 + 1112;
                *(uint8_t *)v13 = 128;
                sub_140631ae0(v14);
            }
            v15 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                v16 = v5 + 1384;
                *(uint8_t *)v15 = 128;
                sub_140631ae0(v16);
            }
            v17 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                v18 = v5 + 1656;
                *(uint8_t *)v17 = 128;
                sub_140631ae0(v18);
            }
            v19 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                v20 = v5 + 1928;
                *(uint8_t *)v19 = 128;
                sub_140631ae0(v20);
            }
            v21 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                v22 = v5 + 2200;
                *(uint8_t *)v21 = 128;
                sub_140631ae0(v22);
            }
            v23 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                v24 = v5 + 2472;
                *(uint8_t *)v23 = 128;
                sub_140631ae0(v24);
            }
            v25 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                v26 = v5 + 2744;
                *(uint8_t *)v25 = 128;
                sub_140631ae0(v26);
            }
            v27 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                v28 = v5 + 3016;
                *(uint8_t *)v27 = 128;
                sub_140631ae0(v28);
            }
            v29 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                v30 = v5 + 3288;
                *(uint8_t *)v29 = 128;
                sub_140631ae0(v30);
            }
            v31 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                v32 = v5 + 3560;
                *(uint8_t *)v31 = 128;
                sub_140631ae0(v32);
            }
            v33 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                v34 = v5 + 3832;
                *(uint8_t *)v33 = 128;
                sub_140631ae0(v34);
            }
            v35 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                v36 = v5 + 4104;
                *(uint8_t *)v35 = 128;
                sub_140631ae0(v36);
            }
            v4 = v4 + 4368;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}
