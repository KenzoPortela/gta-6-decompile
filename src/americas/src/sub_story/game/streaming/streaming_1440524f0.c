#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440524f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_1420ab810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14581c920.h"

void sub_1440524f0(struct s_1440524f0_0 *a1)
{
    uint16_t v1, v4, v6, v9, v11, v14, v16, v19, v21, v24, v26, v29;
    uint64_t v2, v3, v7, v8, v12, v13, v15, v17, v18, v20, v22, v23, v25, v27, v28, v31, v32, v33, v34,
        v35, v36, v37;
    struct s_143170000_0 *v5;
    struct s_144052730_0 *v10;
    struct s_1440524f0_32 *v30;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 != NULL) {
                sub_143170000(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = 8;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(ptr_u *)(a1->f0x20_64 + v7);
            if (v10 != NULL) {
                sub_144052730(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 96);
                v9 = a1->f0x28_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a1->f0x40_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint64_u *)(a1->f0x38_64 + v12);
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 52);
                v14 = a1->f0x40_16;
            }
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    v16 = a1->f0x58_16;
    if (v16 != 0) {
        v17 = 8;
        v18 = 0;
        v19 = v16;
        do {
            v20 = *(uint64_u *)(a1->f0x50_64 + v17);
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
                v19 = a1->f0x58_16;
            }
            v18 = v18 + 1;
            v17 = v17 + 16;
        } while (v18 < v19);
    }
    v21 = a1->f0x70_16;
    if (v21 != 0) {
        v22 = 8;
        v23 = 0;
        v24 = v21;
        do {
            v25 = *(uint64_u *)(a1->f0x68_64 + v22);
            if (v25 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
                v24 = a1->f0x70_16;
            }
            v23 = v23 + 1;
            v22 = v22 + 16;
        } while (v23 < v24);
    }
    v26 = a1->f0x88_16;
    if (v26 != 0) {
        v27 = 8;
        v28 = 0;
        v29 = v26;
        do {
            v30 = *(ptr_u *)(a1->f0x80_64 + v27);
            if (v30 == NULL) goto continue_b32;
            if (v30->f0x12_16 != 0) {
                v31 = v30->f0x8_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 24);
            v29 = a1->f0x88_16;
        continue_b32:
            v28 = v28 + 1;
            v27 = v27 + 16;
        } while (v28 < v29);
    }
    if (a1->f0x8a_16 != 0) {
        v32 = a1->f0x80_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (a1->f0x72_16 != 0) {
        v33 = a1->f0x68_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v34 = a1->f0x50_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    if (a1->f0x42_16 != 0) {
        v35 = a1->f0x38_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v36 = a1->f0x20_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    if (a1->f0x12_16 != 0) {
        v37 = a1->f0x8_64;
        if (v37 != 0) {
            sub_144d9c130(v37); return;
        }
    }
    return;
}

void sub_144052730(struct s_144052730_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6, v7;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(a1->f0x10_64 + v2);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 20);
                v4 = a1->f0x18_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if (a1->f0x5a_16 != 0) {
        v6 = a1->f0x50_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct s_14581c920_0 *sub_1440527b0(void)
{
    struct s_14581c920_0 *v1;

    v1 = (struct s_14581c920_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14581c920(v1);
    }
    return v1;
}

void sub_1440527e0(uint64_t a1, struct s_1440524f0_0 *a2)
{
    sub_1440524f0(a2); return;
}

struct class_14659e650 *sub_1440527f0(void)
{
    return *(ptr_u *)&g_146c86c30;
}

struct class_14659e650 *sub_144052800(void)
{
    return *(ptr_u *)&g_146c86b58;
}

struct class_14659e650 *sub_144052810(void)
{
    return *(ptr_u *)&g_146c86978;
}

struct class_14659e650 *sub_144052820(void)
{
    return *(ptr_u *)&g_146c866d8;
}

void sub_144052830(uint64_t a1, struct s_144052830_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        a2->f0x20_16 = 0xffff;
        a2->f0x22_8 = 255;
        a2->f0x24_32 = 0xffffffff;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
    }
    return;
}

void sub_144052860(uint64_t a1, struct s_144052730_0 *a2)
{
    sub_144052730(a2); return;
}
