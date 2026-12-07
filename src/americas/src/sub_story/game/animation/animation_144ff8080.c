#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff8080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"
#include "americas/src/sub_story/game/camera/camera_14013d540.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ff8080(struct class_1465f7e20 *a1, struct s_144ff8080_1 *a2)
{
    int8_t v1, v2, v3, v5, v6, v7, v8, v24, v25, v26, v27, v29, v31, v50, v54, v55, v59, v61;
    void *v4, *v9, *v10, *v38;
    bool v11;
    int32_t v12, v15, v18, v21, v36, v41;
    uint64_t v13, v14, v16, v17, v19, v20, v22, v23, v39, v45, v46, v48, v49, v51, v53, v57, v58, v64;
    uint32_t v28, v33, v37, v40;
    uint16_t v30, v32, v35, v42;
    struct class_14618dfd0 *v34;
    int16_t v43, v63;
    struct s_144ff8080_33 *v44;
    struct class_14618dfd0 *v47;
    struct class_14618dfd0 *v52;
    struct class_14618dfd0 *v56;
    int8_t v60, v62;
    uint64_t local_30;

    v1 = a1->f0x23b_8 & 0xfc;
    v2 = (a1->f0x23a_8 & 0xcf) | ((a2->f0x8d_8 >> 2) & 0x30);
    a1->f0x23a_8 = v2;
    v3 = (a1->f0x23c_8 & 0xdf) | ((a2->f0x8f_8 << 1) & 0x20);
    a1->f0x23c_8 = v3;
    a1->f0x23c_8 = (v3 & 0xbf) | ((a2->f0x8f_8 << 1) & 0x40);
    a1->f0x23a_8 = (v2 & 0x3f) | (a2->f0x8e_8 << 6);
    v4 = (void *)a1 + 412;
    v5 = v1 | ((a2->f0x8e_8 >> 2) & 3);
    a1->f0x23b_8 = (v5 & 0xf7) | ((a2->f0x8e_8 >> 1) & 8);
    a1->f0x23b_8 = v5;
    v6 = (a1->f0x23d_8 & 0xfd) | ((a2->f0x8f_8 >> 5) & 2);
    v7 = (v6 & 0xfb) | ((a2->f0x8f_8 >> 5) & 4);
    a1->f0x23d_8 = v7;
    a1->f0x23d_8 = v6;
    v8 = (v7 & 0xdf) | ((a2->f0x90_8 << 3) & 0x20);
    a1->f0x23d_8 = v8;
    a1->f0x23d_8 = (v8 & 0xbf) | ((a2->f0x90_8 << 3) & 0x40);
    a1->f0x198_32 = a2->f0x78_32;
    v10 = (void *)a1 + 456;
    v9 = (void *)a2 + 44;
    v11 = v4 == a2;
    if (__builtin_expect(!!(v11 || v10 == v9), 0)) {
        if (!v11) {
            v12 = a2->f0x28_32;
            a1->f0x1c4_32 = v12;
            if (v12 != 0) {
                v13 = (int64_t)v12 << 2;
                v14 = 0;
                do {
                    *(uint32_u *)(v4 + v14) = *(uint32_u *)((void *)a2 + v14);
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
        }
        if (v10 != v9) {
            v15 = a2->f0x44_32;
            a1->f0x1e0_32 = v15;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 2;
                v17 = 0;
                for (;;) {
                    *(uint32_u *)(v10 + v17) = *(uint32_u *)(v9 + v17);
                    v17 = v17 + 4;
                    if (v16 == v17) break;
                }
            }
        }
    } else {
        v18 = a2->f0x28_32;
        a1->f0x1c4_32 = v18;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 2;
            v20 = 0;
            do {
                *(uint32_u *)(v4 + v20) = *(uint32_u *)((void *)a2 + v20);
                v20 = v20 + 4;
            } while (v19 != v20);
        }
        v21 = a2->f0x44_32;
        a1->f0x1e0_32 = v21;
        if (v21 != 0) {
            v22 = (int64_t)v21 << 2;
            v23 = 0;
            do {
                *(uint32_u *)(v10 + v23) = *(uint32_u *)(v9 + v23);
                v23 = v23 + 4;
            } while (v22 != v23);
        }
    }
    v24 = (a1->f0x23c_8 & 0xef) | ((a2->f0x8f_8 << 1) & 0x10);
    a1->f0x23c_8 = v24;
    a1->f0x23c_8 = (v24 & 0xf7) | ((a2->f0x8f_8 << 1) & 8);
    v25 = (uint8_t)sub_14013d4d0(a2->f0x5c_32);
    a1->f0x236_8 = v25 > 32 ? 0 : (uint32_t)v25;
    a1->f0x120_32 = a2->f0x64_32;
    v26 = (uint8_t)sub_144ff89c0(*(uint64_u *)&g_149e50650 + 3224, a2->f0x60_32);
    a1->f0x129_8 = v26 > 32 ? 0 : (uint32_t)v26;
    a1->f0x128_8 = a2->f0x87_8;
    a1->f0x12c_32 = a2->f0x74_32;
    v27 = (uint8_t)sub_144ff8a80(*(uint64_u *)&g_149e50650 + 3224, a2->f0x70_32);
    a1->f0x135_8 = v27 > 8 ? 0 : (uint32_t)v27;
    a1->f0x134_8 = a2->f0x88_8;
    v28 = (uint32_t)a2->f0x8c_8 & 0x7f;
    if ((uint8_t)v28 > 25) {
        v29 = v28;
    } else {
        v30 = *(uint16_u *)(*(uint64_u *)&g_149e50650 + ((uint64_t)v28 << 1) + 3168);
        v29 = v30 != 0xffff ? (uint32_t)v30 : v28;
    }
    v31 = v29 & 0x7f;
    a1->f0x239_8 = (uint8_t)(v31 != 0 ? (uint32_t)v31 : 3) | (a1->f0x239_8 & 0x80);
    a1->f0x237_8 = a2->f0x8d_8 & 0x3f;
    v32 = a2->f0x7e_16;
    v33 = v32 == 0xffff ? 0 : (uint32_t)v32;
    a1->f0x226_16 = v33;
    a1->f0x1e4_32 = 0;
    a1->f0x1e8_16 = 0;
    v34 = *(ptr_u *)&g_149f148e0;
    v35 = v33;
    v36 = v34->f0x18_64;
    for (;;) {
        v37 = (int16_t)v35;
        if (v36 <= (int32_t)v37) break;
        if (!((*(uint32_u *)(v34->f0x40_64 + ((uint64_t)(v37 >> 5) << 2)) >> ((uint32_t)v35 & 0x1f)) & 1)) break;
        v38 = (void *)v34->f0x10_64;
        if (v38 == NULL) break;
        v39 = (int16_t)v35;
        if (__builtin_expect(!!(a1->f0x1e8_8 == 0), 0)) {
            v40 = *(uint32_u *)(v38 + v34->f0x28_64 * v39 + 248);
            if (v40 != 0) {
                a1->f0x1e8_8 = (uint8_t)sub_144ff88c0(*(uint64_u *)&g_149e50650, v40, 4);
            }
        }
        v41 = a1->f0x194_32;
        if (v41 != 8) {
            a1->f0x194_32 = v41 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v41 << 1) + 388) = v35;
        }
        v34 = *(ptr_u *)&g_149f148e0;
        v36 = v34->f0x18_64;
        v42 = *(uint16_u *)(v34->f0x10_64 + v39 * v34->f0x28_64 + 264);
        if (v42 == 0xffff) break;
        v35 = v42;
    }
    v43 = a1->f0x226_16;
    if (v43 == -1) {
        v44 = NULL;
    } else if (v36 <= v43) {
        v44 = NULL;
    } else if ((*(uint32_u *)(v34->f0x40_64 + ((uint64_t)((uint32_t)v43 >> 5) << 2)) >> ((uint32_t)(uint16_t)v43 & 0x1f)) & 1) {
        v44 = (struct s_144ff8080_33 *)(v43 * v34->f0x28_64 + v34->f0x10_64);
    } else {
        v44 = NULL;
    }
    a1->f0x1e4_8 = (uint8_t)sub_144ff88c0(*(uint64_u *)&g_149e50650, v44->f0xe8_32, 0);
    a1->f0x1e5_8 = (uint8_t)sub_144ff88c0(*(uint64_u *)&g_149e50650, v44->f0xec_32, 1);
    a1->f0x1e6_8 = (uint8_t)sub_144ff88c0(*(uint64_u *)&g_149e50650, v44->f0xf0_32, 2);
    a1->f0x1e7_8 = (uint8_t)sub_144ff88c0(*(uint64_u *)&g_149e50650, v44->f0xf4_32, 3);
    v45 = sub_144ff88c0(*(uint64_u *)&g_149e50650, v44->f0xfc_32, 5);
    a1->f0x1e9_8 = v45;
    if (__builtin_expect(!!((a2->f0x8e_8 & 0x40) != 0), 0)) {
        v46 = (v45 & 0xffffffffffffff00) | 128;
    } else {
        v47 = *(ptr_u *)&g_149f148e0;
        v48 = v47->f0x10_64 + (int16_t)a1->f0x226_16 * v47->f0x28_64;
        v49 = sub_144ff8800((uint8_t)*(uint32_u *)(v48 + 228), *(uint16_u *)(v48 + 264));
        v46 = (v49 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v49 << 7);
    }
    v50 = (a1->f0x23b_8 & 0x7f) | (uint8_t)v46;
    a1->f0x23b_8 = v50;
    if (__builtin_expect(!!((int8_t)a2->f0x8e_8 < 0), 0)) {
        v51 = (v46 & 0xffffffffffffff00) | 1;
    } else {
        v52 = *(ptr_u *)&g_149f148e0;
        v53 = v52->f0x10_64 + (int16_t)a1->f0x226_16 * v52->f0x28_64;
        v51 = sub_144ff8860((uint8_t)*(uint32_u *)(v53 + 228), *(uint16_u *)(v53 + 264));
    }
    v54 = (a1->f0x23c_8 & 0xfe) | (uint8_t)v51;
    a1->f0x23c_8 = v54;
    if (__builtin_expect(!!((a2->f0x8e_8 & 0x20) != 0), 0)) {
        v55 = 2;
    } else {
        v56 = *(ptr_u *)&g_149f148e0;
        v57 = v56->f0x10_64 + (int16_t)a1->f0x226_16 * v56->f0x28_64;
        v58 = sub_144ff87a0((uint8_t)*(uint32_u *)(v57 + 228), *(uint16_u *)(v57 + 264));
        v55 = (uint8_t)v58 << 1;
    }
    a1->f0x23c_8 = (v54 & 0xfd) | v55;
    a1->f0x1f8_8 = a2->f0x58_8;
    a1->f0x1f0_64 = a2->f0x50_64;
    a1->f0x138_32 = a2->f0x68_32;
    a1->f0x23b_8 = (v50 & 0xef) | ((a2->f0x8f_8 << 3) & 0x10);
    a1->f0x232_16 = a2->f0x82_16;
    v59 = (a1->f0x23e_8 & 0xfd) | ((a2->f0x90_8 >> 4) & 2);
    a1->f0x23e_8 = v59;
    a1->f0x23e_8 = (v59 & 0xfb) | ((a2->f0x90_8 >> 2) & 4);
    v60 = a2->f0x84_8;
    if (v60 != -1) {
        a1->f0x21e_16 = v60;
    }
    v61 = a2->f0x85_8;
    v62 = v61;
    if (v61 != 255) {
        if (a2->f0x48_64 == 0) {
            v63 = a1->f0x21e_16;
            v64 = (uint64_t)a2 + ((uint64_t)((uint32_t)v63 >> 6) << 3) + 72;
            *(uint64_u *)v64 = *(uint64_u *)v64 | ((uint64_t)1 << ((uint8_t)v63 & 0x3f));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v62 = a2->f0x85_8;
        }
        local_30 = a2->f0x48_64;
        sub_14013d540(a1, (uint16_t)(int32_t)v62, &local_30);
        a1->f0x23b_8 = a1->f0x23b_8 & 0xdf;
        a1->f0x21e_16 = 0;
    } else if (a2->f0x7c_16 != 0xffff) {
        sub_144fffba0(a1, (void *)a2 + 124, 0.0, 0xffffffff, 0, 0xcb58, 0xbf800000);
        a1->f0x23b_8 = a1->f0x23b_8 & 0xdf;
    }
    return;
}

int8_t sub_144ff87a0(uint8_t a1, int16_t a2)
{
    uint8_t v1, v2;
    struct s_144ff87a0_32 *v3;
    uint64_t v4, v5;

    v1 = a1 & 3;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        v2 = v1 == 1;
    } else {
        if (a2 != -1) {
            v3 = *(ptr_u *)&g_149f148e0;
            v4 = v3->f0x10_64 + a2 * v3->f0x28_64;
            v5 = sub_144ff87a0((uint8_t)*(uint32_u *)(v4 + 228), *(uint16_u *)(v4 + 264));
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_144ff8800(uint8_t a1, int16_t a2)
{
    uint8_t v1, v2;
    struct s_144ff8800_32 *v3;
    uint64_t v4, v5;

    v1 = (a1 >> 4) & 3;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        v2 = v1 == 1;
    } else {
        if (a2 != -1) {
            v3 = *(ptr_u *)&g_149f148e0;
            v4 = v3->f0x10_64 + a2 * v3->f0x28_64;
            v5 = sub_144ff8800((uint8_t)*(uint32_u *)(v4 + 228), *(uint16_u *)(v4 + 264));
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_144ff8860(uint8_t a1, int16_t a2)
{
    uint8_t v1, v2;
    struct s_144ff8860_32 *v3;
    uint64_t v4, v5;

    v1 = a1 >> 6;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        v2 = v1 == 1;
    } else {
        if (a2 != -1) {
            v3 = *(ptr_u *)&g_149f148e0;
            v4 = v3->f0x10_64 + a2 * v3->f0x28_64;
            v5 = sub_144ff8860((uint8_t)*(uint32_u *)(v4 + 228), *(uint16_u *)(v4 + 264));
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_144ff88c0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v11, v13;
    void *v2, *v3, *v4, *v6, *v9, *v12, *v16;
    int32_t v5, v10;
    uint32_t v8, v14, v15;

    v1 = a3;
    if (__builtin_expect(!!(*(uint32_u *)(g_14764b6c0 + (v1 << 2)) == a2), 0)) {
        return 0;
    }
    v2 = a1 + v1 * 456;
    v3 = v2 + 432;
    v4 = v2 + 880;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = v3;
        v7 = (int64_t)v5 << 6;
        do {
            if (*(uint32_u *)(v6 + 56) != a2) goto continue_144ff890c;
            v8 = (uint32_t)(((uint64_t)v6 - (uint64_t)v3) >> 6);
            if (v8 == -1) break;
            return v8 + 1;
        continue_144ff890c:
            v6 = v6 + 64;
            v7 = v7 - 64;
        } while (v7 != 0);
    }
    v9 = a1 + 400;
    sub_140004b40(v9);
    v10 = *(uint32_u *)v4;
    v11 = (int64_t)v10 << 6;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v12 = v3;
        v13 = v11;
        do {
            if (*(uint32_u *)(v12 + 56) != a2) goto continue_144ff8945;
            v14 = (uint32_t)(((uint64_t)v12 - (uint64_t)v3) >> 6);
            if (v14 == -1) break;
            v15 = v14 + 1;
            sub_144d9dab0(v9);
            return v15;
        continue_144ff8945:
            v12 = v12 + 64;
            v13 = v13 - 64;
        } while (v13 != 0);
        if (v10 == 7) {
            sub_144d9dab0(v9);
            return 0;
        }
    }
    v16 = v3 + v11;
    *(uint32_u *)v4 = v10 + 1;
    sub_145271bd0(v16, a2);
    *(uint32_u *)(v16 + 56) = a2;
    v15 = *(uint32_u *)v4;
    sub_144d9dab0(v9);
    return v15;
}

int32_t sub_144ff89c0(struct s_144ff89c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = sub_144ff8a40(a2, (void *)a1 + 8, 32, 0x3bd35057);
    if (__builtin_expect(!!((uint8_t)v1 == 255), 0)) {
        v2 = a1->f0x8c_32;
        if (__builtin_expect(!!(v2 == a1->f0x88_32), 0)) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 255;
        } else {
            a1->f0x8c_32 = v2 + 1;
            v3 = (void *)a1 + (uint64_t)v2 * 56 + 144;
            sub_144f86dc0(v3);
            sub_145271bd0(v3, a2);
            v4 = a1->f0x4_32;
            a1->f0x4_32 = v4 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 2) + 8) = a2;
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x8c_8;
        }
    }
    return v1;
}

int32_t sub_144ff8a40(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1 == -1;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(((a1 == a4) | v1) == 0), 0)) {
        v3 = 0;
        while (*(uint32_u *)(a2 + (v3 << 2)) != a1) {
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | 255;
            if (a3 == v3) {
                return v2;
            }
        }
        v2 = (uint32_t)((v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1));
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_144ff8a80(struct s_144ff8a80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = sub_144ff8a40(a2, (void *)a1 + 1944, 8, 0x90fbc0bd);
    if (__builtin_expect(!!((uint8_t)v1 == 255), 0)) {
        v2 = a1->f0x7bc_32;
        if (__builtin_expect(!!(v2 == a1->f0x7b8_32), 0)) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 255;
        } else {
            a1->f0x7bc_32 = v2 + 1;
            v3 = (void *)a1 + (uint64_t)v2 * 56 + 1984;
            sub_144f86dc0(v3);
            sub_145271bd0(v3, a2);
            v4 = a1->f0x794_32;
            a1->f0x794_32 = v4 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 2) + 1944) = a2;
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x7bc_8;
        }
    }
    return v1;
}
