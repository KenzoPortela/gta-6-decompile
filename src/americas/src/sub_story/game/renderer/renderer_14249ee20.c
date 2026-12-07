#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ee20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b450.h"
#include "americas/src/sub_story/game/script/script_14154f140.h"
#include "americas/src/sub_story/game/scene/scene_14154f1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249ee20(struct s_14249ee20_0 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_14249f080_0 *v4;

    v1 = (void *)a1->f0xb8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0xb8_64 = 0;
    }
    v2 = a1->f0xc4_32;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0xc8_64 + (v3 << 3));
            if (v4 != NULL) {
                sub_14249f080(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 168);
            }
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0xc4_32 = 0;
    v5 = a1->f0xc8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0x114_32 = 0;
    v6 = a1->f0x118_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x104_32 = 0;
    v7 = a1->f0x108_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0xf4_32 = 0;
    v8 = a1->f0xf8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xe4_32 = 0;
    v9 = a1->f0xe8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xd4_32 = 0;
    v10 = a1->f0xd8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xc4_32 = 0;
    v11 = a1->f0xc8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xa4_32 = 0;
    v12 = a1->f0xa8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    sub_14249eff0((void *)a1 + 40); return;
}

void sub_14249eff0(struct s_14249eff0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x64_32 = 0;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x3c_32 = 0;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_14249f080(struct s_14249f080_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v11;
    struct s_1403c9020_0 *v9;
    uint32_t v10;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x18_64 = 0;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x20_64 = 0;
    }
    a1->f0x94_32 = 0;
    v3 = a1->f0x98_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 0;
    v4 = a1->f0x88_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v5 = a1->f0x78_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v6 = a1->f0x68_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v7 = a1->f0x58_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x2c_32 = 0;
    v8 = a1->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v9 = (struct s_1403c9020_0 *)a1->f0x10_64;
    v10 = a1->f0xc_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
        do {
            sub_1403c9020((void *)v9 + 16);
            sub_1403c9020(v9);
            v9 = (void *)v9 + 40;
            v11 = v11 - 40;
        } while (v11 != 0);
        v9 = (struct s_1403c9020_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_14249f1f0(void)
{
    return *(ptr_u *)&g_1468a81a0;
}

struct s_14249f200_16 *sub_14249f200(void)
{
    struct s_14249f200_16 *v1;

    v1 = (struct s_14249f200_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}

void sub_14249f230(uint64_t a1, struct s_14249f230_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x1c_32 = 0;
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0x4_32 = 0;
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14249f280(void)
{
    return *(ptr_u *)&g_1468a80c0;
}

struct s_14154f150_0 *sub_14249f290(void)
{
    struct s_14154f150_0 *v1;

    v1 = (struct s_14154f150_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        sub_14154f150(v1);
    }
    return v1;
}

void sub_14249f2c0(uint64_t a1, struct s_14249ee20_0 *a2)
{
    sub_14249ee20(a2); return;
}

void sub_14249f2d0(struct s_14249f2d0_0 *a1)
{
    int32_t v1, v3, v6;
    int64_t v2, v8, v10;
    struct s_14249f2d0_32 *v4;
    uint32_t v5, v7, v16, v17, v19, v21, v23;
    void *v9, *v11, *v12;
    uint64_t v13, v14, v15, v18, v20, v22;

    v1 = a1->f0xc4_32;
    if (v1 < 1) {
        a1->f0x138_64 = 0x500000000;
        *(uint128_u *)&a1->f0x128_32 = 0;
        *(uint128_u *)&a1->f0x140_32 = 0;
        a1->f0x150_64 = 0x500000000;
        sub_14249f520((void *)a1 + 40); return;
    }
    v2 = 0;
    v3 = 5;
    do {
        v4 = *(ptr_u *)(a1->f0xc8_64 + (v2 << 3));
        if ((uint8_t)sub_14150b450(v4) == 0) {
            v5 = v3;
        } else {
            v6 = v4->f0x0_32;
            if (__builtin_expect(!!(v6 <= v3), 1)) {
                v5 = v6;
                goto continue_b11;
            }
            if (v2 == 0) {
                v7 = 0;
                *(ptr_u *)(a1->f0xc8_64 + ((uint64_t)v7 << 3)) = v4;
                v5 = v6;
            } else {
                v8 = v2;
                for (;;) {
                    v9 = (void *)a1->f0xc8_64;
                    v10 = v8 - 1;
                    v11 = *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v10 << 3));
                    if (v6 <= *(int32_u *)v11) break;
                    *(ptr_u *)(v9 + (v8 << 3)) = v11;
                    if (v8 <= 1) {
                        v8 = 0;
                        break;
                    }
                    v8 = v10;
                }
                *(ptr_u *)(a1->f0xc8_64 + ((uint64_t)(uint32_t)v8 << 3)) = v4;
                v5 = v6;
            }
        }
    continue_b11:
        v2 = v2 + 1;
        v3 = v5;
    } while ((uint64_t)v2 != (uint32_t)v1);
    a1->f0x13c_32 = 5;
    a1->f0x154_32 = 5;
    v12 = (void *)a1->f0xc8_64;
    v13 = 0;
    for (;;) {
        if (*(uint32_u *)*(uint64_u *)(v12 + (v13 << 3)) != 0) goto continue_14249f380;
        a1->f0x128_32 = v13;
        if (v1 > (int32_t)v13) {
            v14 = (uint32_t)v13;
            while (*(int32_u *)*(uint64_u *)(v12 + (v14 << 3)) >= 0) {
                v14 = v14 + 1;
                if ((uint32_t)v1 == v14) {
                    v13 = (uint32_t)v1;
                    goto L_b22;
                }
            }
            a1->f0x140_32 = v14;
            v15 = 0;
            break;
        }
    L_b22:
        a1->f0x140_32 = v13;
        v15 = 0;
        break;
    continue_14249f380:
        v13 = v13 + 1;
        if ((uint32_t)v1 == v13) {
            a1->f0x128_32 = v1;
            v16 = v1;
            a1->f0x140_32 = v16;
            v15 = 0;
            break;
        }
    }
    for (;;) {
        if (*(uint32_u *)*(uint64_u *)(v12 + (v15 << 3)) != 1) goto continue_14249f3f1;
        a1->f0x12c_32 = v15;
        if (v1 > (int32_t)v15) {
            v17 = (uint32_t)v1 - v15;
            v15 = (uint32_t)v15;
            for (;;) {
                if (*(int32_u *)*(uint64_u *)(v12 + (v15 << 3)) < 1) break;
                if (v17 == 1) {
                    v15 = (uint32_t)v1;
                    break;
                }
                v15 = v15 + 1;
                v17 = v17 - 1;
            }
        }
    L_b31:
        a1->f0x144_32 = v15;
        v18 = 0;
        for (;;) {
            if (*(uint32_u *)*(uint64_u *)(v12 + (v18 << 3)) != 2) goto continue_14249f437;
            a1->f0x130_32 = v18;
            if (v1 > (int32_t)v18) {
                v19 = (uint32_t)v1 - v18;
                v18 = (uint32_t)v18;
                for (;;) {
                    if (*(int32_u *)*(uint64_u *)(v12 + (v18 << 3)) < 2) break;
                    if (v19 == 1) {
                        v18 = (uint32_t)v1;
                        break;
                    }
                    v18 = v18 + 1;
                    v19 = v19 - 1;
                }
            }
        L_b40:
            a1->f0x148_32 = v18;
            v20 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v12 + (v20 << 3)) != 3) goto continue_14249f47d;
                a1->f0x134_32 = v20;
                if (v1 > (int32_t)v20) {
                    v21 = (uint32_t)v1 - v20;
                    v20 = (uint32_t)v20;
                    for (;;) {
                        if (*(int32_u *)*(uint64_u *)(v12 + (v20 << 3)) < 3) break;
                        if (v21 == 1) {
                            v20 = (uint32_t)v1;
                            break;
                        }
                        v20 = v20 + 1;
                        v21 = v21 - 1;
                    }
                }
            L_b49:
                a1->f0x14c_32 = v20;
                v22 = 0;
                for (;;) {
                    if (*(uint32_u *)*(uint64_u *)(v12 + (v22 << 3)) != 4) goto continue_14249f4c3;
                    a1->f0x138_32 = v22;
                    if (v1 > (int32_t)v22) {
                        v23 = (uint32_t)v1 - v22;
                        v22 = (uint32_t)v22;
                        for (;;) {
                            if (*(int32_u *)*(uint64_u *)(v12 + (v22 << 3)) < 4) break;
                            if (v23 == 1) {
                                v22 = (uint32_t)v1;
                                a1->f0x150_32 = v22;
                                sub_14249f520((void *)a1 + 40); return;
                            }
                            v22 = v22 + 1;
                            v23 = v23 - 1;
                        }
                    }
                    a1->f0x150_32 = v22;
                    sub_14249f520((void *)a1 + 40); return;
                continue_14249f4c3:
                    v22 = v22 + 1;
                    if ((uint32_t)v1 == v22) {
                        a1->f0x138_32 = v1;
                        v22 = (uint32_t)v1;
                        a1->f0x150_32 = v22;
                        sub_14249f520((void *)a1 + 40); return;
                    }
                }
            continue_14249f47d:
                v20 = v20 + 1;
                if ((uint32_t)v1 == v20) {
                    a1->f0x134_32 = v1;
                    v20 = (uint32_t)v1;
                    goto L_b49;
                }
            }
        continue_14249f437:
            v18 = v18 + 1;
            if ((uint32_t)v1 == v18) {
                a1->f0x130_32 = v1;
                v18 = (uint32_t)v1;
                goto L_b40;
            }
        }
    continue_14249f3f1:
        v15 = v15 + 1;
        if ((uint32_t)v1 == v15) {
            a1->f0x12c_32 = v1;
            v15 = (uint32_t)v1;
            goto L_b31;
        }
    }
}

void sub_14249f520(struct s_14249f520_0 *a1)
{
    uint32_t v1, v2, v4, v8;
    void *v3;
    uint64_t v5, v6, v7;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        a1->f0x50_64 = sub_1406dfd70(v1);
        v2 = a1->f0x3c_32;
        if ((int32_t)v2 >= 1) {
            if (a1->f0x64_32 < v2) {
                if (a1->f0x60_32 < v2) {
                    v3 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v2 << 3);
                    v4 = a1->f0x64_32;
                    if (__builtin_expect(!!(v4 != 0), 0)) {
                        memcpy(v3, a1->f0x68_64, (uint64_t)v4 << 3);
                    }
                    v5 = a1->f0x68_64;
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                    a1->f0x68_64 = (uint64_t)v3;
                    a1->f0x60_32 = v2;
                }
            }
            a1->f0x64_32 = v2;
            v6 = 0;
            do {
                v7 = sub_1406dfd70(*(uint32_u *)(a1->f0x40_64 + (v6 << 2)));
                *(uint64_u *)(a1->f0x68_64 + (v6 << 3)) = v7;
                v6 = v6 + 1;
            } while ((uint64_t)(int32_t)v2 != v6);
        }
    }
    v8 = a1->f0x18_32;
    if (v8 != 0) {
        a1->f0x58_64 = sub_1400bf900(v8);
    }
    return;
}

struct class_14659e650 *sub_14249f5e0(void)
{
    return *(ptr_u *)&g_1468a7a88;
}

struct s_14154f1e0_0 *sub_14249f5f0(void)
{
    struct s_14154f1e0_0 *v1;

    v1 = (struct s_14154f1e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        sub_14154f1e0(v1);
    }
    return v1;
}

void sub_14249f620(uint64_t a1, struct s_14154f1e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14154f1e0(a2); return;
}

void sub_14249f630(uint64_t a1, struct s_14249eff0_0 *a2)
{
    sub_14249eff0(a2); return;
}

struct class_14659e650 *sub_14249f640(void)
{
    return *(ptr_u *)&g_1468a77a0;
}

struct s_14249f650_16 *sub_14249f650(void)
{
    struct s_14249f650_16 *v1;

    v1 = (struct s_14249f650_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x18_8 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

uint128_t sub_14249f680(uint128_t a1, struct s_14249f680_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x18_8 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_14249f6a0(void)
{
    return *(ptr_u *)&g_1468a7678;
}

void sub_14249f6b0(uint64_t a1, struct s_14122a8b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14122a8b0(a2); return;
}

void sub_14249f6c0(uint64_t a1, struct s_14249f080_0 *a2)
{
    sub_14249f080(a2); return;
}
