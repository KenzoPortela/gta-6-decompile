#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a3aaa0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580d5d0.h"

void sub_141a3aaa0(struct s_141a3aaa0_0 *a1)
{
    uint32_t v1, v12, v14;
    int32_t v2, v4, v20, v22, v26, v28;
    int64_t v3, v21, v27;
    struct s_141a3aaa0_32 *v5;
    struct s_141a3aaa0_33 *v6;
    uint64_t v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v24, v25, v29, v30;
    struct s_141a3aaa0_34 *v15;
    struct s_141a3aaa0_35 *v23;

    if (a1->f0x48_32 != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0x48_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(a1->f0x50_64);
        }
        a1->f0x48_32 = 0;
    }
    sub_141a3adb0(a1);
    v2 = a1->f0x3c_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b10;
            v6 = (struct s_141a3aaa0_33 *)v5->f0xe8_64;
            if (v6 != NULL) {
                v7 = v6->f0x60_64;
                if (v7 != 0) {
                    ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
            }
            v5->f0xbc_32 = 0;
            v8 = v5->f0xc0_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            v5->f0xb8_32 = 0;
            v5->f0xc0_64 = 0;
            if (__builtin_expect(!!(v5->f0x9a_16 != 0), 0)) {
                v9 = v5->f0x90_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            v10 = v5->f0x60_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 0);
            v4 = a1->f0x3c_32;
        continue_b10:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x3c_32 = 0;
    v11 = a1->f0x40_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    v12 = a1->f0x1c_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = *(ptr_u *)(a1->f0x20_64 + (v13 << 3));
            if (v15 == NULL) goto continue_b39;
            v15->f0xf14_32 = 0;
            v16 = v15->f0xf18_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v15->f0xf10_32 = 0;
            v15->f0xf18_64 = 0;
            if (v15->f0xf0a_16 != 0) {
                v17 = v15->f0xf00_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 48);
            v14 = a1->f0x1c_32;
        continue_b39:
            v13 = v13 + 1;
        } while (v13 < v14);
        a1->f0x1c_32 = 0;
        v18 = a1->f0x20_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
    }
    a1->f0x2c_32 = 0;
    v19 = a1->f0x30_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v20 = a1->f0xc_32;
    if (v20 > 0) {
        v21 = 0;
        v22 = v20;
        for (;;) {
            v23 = *(ptr_u *)(a1->f0x10_64 + (v21 << 3));
            if (v23 != NULL) {
                if (v23->f0xb2_16 != 0) {
                    v24 = v23->f0xa8_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 192);
                v22 = a1->f0xc_32;
            }
            v21 = v21 + 1;
            if (v21 >= v22) break;
        }
    }
    a1->f0xc_32 = 0;
    v25 = a1->f0x10_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    v26 = a1->f0x7c_32;
    if (v26 > 0) {
        v27 = 0;
        v28 = v26;
        for (;;) {
            v29 = *(uint64_u *)(a1->f0x80_64 + (v27 << 3));
            if (v29 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 2);
                v28 = a1->f0x7c_32;
            }
            v27 = v27 + 1;
            if (v27 >= v28) break;
        }
    }
    a1->f0x7c_32 = 0;
    v30 = a1->f0x80_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x80_64 = 0;
    a1->f0x78_32 = 0;
    return;
}

void sub_141a3adb0(struct s_141a3adb0_0 *a1)
{
    struct s_141a3adb0_32 *v1;
    int32_t v2, v4;
    int64_t v3;
    struct s_141a3adb0_33 *v5;

    v1 = (struct s_141a3adb0_32 *)a1->f0xb8_64;
    v2 = a1->f0x3c_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
            if ((int16_t)v5->f0xce_16 >= 0) {
                sub_141a3ae30(v1, v5);
                v4 = a1->f0x3c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (__builtin_expect(!!((uint8_t)sub_140355bd0(v1->f0x1ac4_32, v1->f0x1ac8_64, a1) != 0), 0)) {
        sub_14580d5d0(v1, a1); return;
    }
    return;
}

void sub_141a3ae30(struct s_141a3ae30_0 *a1, struct s_141a3ae30_1 *a2)
{
    *(uint64_u *)(a1->f0x1ab0_64 + ((uint64_t)(uint32_t)(int16_t)a2->f0xce_16 << 3)) = 0;
    a2->f0xce_16 = 0xffff;
    a1->f0x1b30_32 = a1->f0x1b30_32 - 1;
    return;
}
