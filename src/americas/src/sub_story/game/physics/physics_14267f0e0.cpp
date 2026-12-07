#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/physics/physics_141044460.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/physics/physics_141800760.h"
#include "americas/src/sub_story/game/physics/physics_141800900.h"
#include "americas/src/sub_story/game/physics/physics_1418009b0.h"
#include "americas/src/sub_story/game/physics/physics_141800a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/camera/camera_142652010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40f20.h"

struct class_1462092d0 *sub_14267f0e0(uint64_t a1, uint64_t a2)
{
    struct class_1462092d0 *v1;

    v1 = (struct class_1462092d0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1462092d0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146209300 *sub_14267f110(uint64_t a1, uint64_t a2)
{
    struct class_146209300 *v1;

    v1 = (struct class_146209300 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146209370 *)((struct class_146209370 *)v1))->ctor(a2);
        v1->vt = ((struct class_146209300_vtbl *)((void *)&g_146209300));
    }
    return v1;
}

void sub_14267f150(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477aed24 = 0;
    v1 = *(uint64_u *)&g_1477aed28;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1477aed30)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477aed20 = 32;
    *(uint64_u *)&g_1477aed28 = 0;
    return;
}

void sub_14267f1a0(void)
{
    sub_145c40f20(((struct s_140445540_32 *)(*(uint64_u *)&g_1477aedd0))); return;
}

void sub_14267f1b0(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1477aedfc, 0));
    v1 = *(uint64_u *)&g_1477aee00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477aedf8 = 0;
    *(uint64_u *)&g_1477aee00 = 0;
    return;
}

struct class_14659e650 *sub_14267f1f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901870));
}

struct s_1401bd1f0_0 *sub_14267f200(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_14267f240(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (a2 != NULL) {
        sub_1401bd1f0(a2, 0, 0);
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

uint64_t sub_14267f270(uint64_t a1, struct s_14267f270_1 *a2)
{
    struct s_14267f270_32 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;
    struct s_1403c9020_0 *v4;
    struct s_1403c9020_0 *v7;

    v1 = (struct s_14267f270_32 *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 120 + (uint64_t)v1;
        do {
            v4 = (struct s_1403c9020_0 *)v1->f0x68_64;
            v5 = v1->f0x64_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                do {
                    sub_1403c9020(v4);
                    v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 16));
                    v6 = v6 - 16;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v1->f0x68_64;
            }
            v1->f0x64_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x60_32 = 0;
            v1->f0x68_64 = 0;
            v7 = (struct s_1403c9020_0 *)v1->f0x58_64;
            v8 = v1->f0x54_32;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 4;
                do {
                    sub_1403c9020(v7);
                    v7 = ((struct s_140008d40_0 *)(((char *)((void *)v7)) + 16));
                    v9 = v9 - 16;
                } while (v9 != 0);
                v7 = (struct s_1403c9020_0 *)v1->f0x58_64;
            }
            v1->f0x54_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            v1->f0x50_32 = 0;
            v1->f0x58_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 56)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 32)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)));
            sub_1403c9020(((struct s_140008d40_0 *)(v1)));
            v1 = ((struct s_14267f270_32 *)(((char *)((void *)v1)) + 120));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14267f270_32 *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return sub_1403c9020(((struct s_140008d40_0 *)(a2)));
}

struct class_14659e650 *sub_14267f380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901760));
}

struct s_14267f490_0 *sub_14267f390(void)
{
    struct s_14267f490_0 *v1;

    v1 = (struct s_14267f490_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_14267f490(v1);
    }
    return v1;
}

void sub_14267f3c0(uint64_t a1, struct s_14267f490_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14267f490(a2); return;
}

uint64_t sub_14267f3d0(uint64_t a1, struct s_14267f3d0_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1403c9020_0 *v4;

    v1 = (struct s_1403c9020_0 *)a2->f0x68_64;
    v2 = a2->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x68_64;
    }
    a2->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0x58_64;
    v5 = a2->f0x54_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_1403c9020(v4);
            v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0x58_64;
    }
    a2->f0x54_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 56)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 32)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)));
    return sub_1403c9020(((struct s_140008d40_0 *)(a2)));
}

struct s_14267f490_0 *sub_14267f490(struct s_14267f490_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32)), 0, 0);
    a1->f0x30_8 = 1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 56)), 0, 0);
    a1->f0x48_32 = 0;
    a1->f0x70_16 = 256;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_14267f500(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901500));
}

void sub_14267f510(uint64_t a1, struct s_141a66d00_0 *a2)
{
    sub_141a66d00(((struct s_1413b6810_0 *)(((char *)((void *)a2)) + 16)));
    sub_141a66d00(a2); return;
}

struct class_14659e650 *sub_14267f530(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901408));
}

void sub_14267f540(uint64_t a1, struct s_141a66d00_0 *a2)
{
    sub_141a66d00(a2); return;
}

struct class_14659e650 *sub_14267f550(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901370));
}

struct s_14267f560_16 *sub_14267f560(void)
{
    struct s_14267f560_16 *v1;

    v1 = (struct s_14267f560_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        v1->f0x0_16 = 1;
        v1->f0x2_8 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0xbf800000bf800000;
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_14267f5b0(uint128_t a1, struct s_14267f5b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_16 = 1;
        a2->f0x2_8 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 16) = 0xbf800000bf800000;
        *(uint64_u *)(((char *)((void *)a2)) + 24) = 0xbf800000bf800000;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_14267f5e0(uint64_t a1, struct s_14267f5e0_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v6, v10, v13, v16;
    uint64_t v3, v4, v7, v8, v11, v14, v17, v18, v19;
    struct s_14267f5e0_32 *v9;
    struct s_1403c9020_0 *v12;
    struct s_1403c9020_0 *v15;

    v1 = (void *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        v4 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    v5 = (void *)a2->f0x38_64;
    v6 = a2->f0x34_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        v8 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + v8))));
            v8 = v8 + 16;
        } while (v7 != v8);
        v5 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    v9 = (struct s_14267f5e0_32 *)a2->f0x28_64;
    v10 = a2->f0x24_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 * 352 + (uint64_t)v9;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 328)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 312)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 296)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 280)));
            v12 = (struct s_1403c9020_0 *)v9->f0x100_64;
            v13 = v9->f0xfc_32;
            if (v13 != 0) {
                v14 = (uint64_t)v13 * 240;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v12)) + 72)));
                    sub_1403c9020(v12);
                    v12 = ((struct s_140008d40_0 *)(((char *)((void *)v12)) + 240));
                    v14 = v14 - 240;
                } while (v14 != 0);
                v12 = (struct s_1403c9020_0 *)v9->f0x100_64;
            }
            v9->f0xfc_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            v9->f0xf8_32 = 0;
            v9->f0x100_64 = 0;
            v15 = (struct s_1403c9020_0 *)v9->f0xe0_64;
            v16 = v9->f0xdc_32;
            if (v16 != 0) {
                v17 = (uint64_t)v16 * 80;
                do {
                    sub_1403c9020(v15);
                    v15 = ((struct s_140008d40_0 *)(((char *)((void *)v15)) + 80));
                    v17 = v17 - 80;
                } while (v17 != 0);
                v15 = (struct s_1403c9020_0 *)v9->f0xe0_64;
            }
            v9->f0xdc_32 = 0;
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            v9->f0xd8_32 = 0;
            v9->f0xe0_64 = 0;
            if (v9->f0x5a_16 != 0) {
                v18 = v9->f0x50_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            if (v9->f0x4a_16 == 0) goto continue_b32;
            v19 = v9->f0x40_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b32:
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 24)));
            sub_144fb0750(((void *)(v9->f0x0_64)));
            v9 = ((struct s_14267f5e0_32 *)(((char *)((void *)v9)) + 352));
        } while ((uint64_t)v9 != v11);
        v9 = (struct s_14267f5e0_32 *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    return;
}

struct class_14659e650 *sub_14267f7f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901110));
}

struct s_14267f800_16 *sub_14267f800(void)
{
    struct s_14267f800_16 *v1;

    v1 = (struct s_14267f800_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_16 = 1;
        v1->f0xc_64 = 0x100000001;
    }
    return v1;
}

void sub_14267f840(uint64_t a1, struct s_14267f840_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_16 = 1;
        a2->f0xc_64 = 0x100000001;
    }
    return;
}

struct class_14659e650 *sub_14267f860(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146901060));
}

struct s_14267f870_16 *sub_14267f870(void)
{
    struct s_14267f870_16 *v1;

    v1 = (struct s_14267f870_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_16 = 257;
    }
    return v1;
}

void sub_14267f8a0(uint64_t a1, struct s_14267f8a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_16 = 257;
    }
    return;
}

struct class_14659e650 *sub_14267f8b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146900fb0));
}

struct s_14267fa40_0 *sub_14267f8c0(void)
{
    struct s_14267fa40_0 *v1;

    v1 = (struct s_14267fa40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        sub_14267fa40(v1);
    }
    return v1;
}

void sub_14267f8f0(uint64_t a1, struct s_14267fa40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14267fa40(a2); return;
}

void sub_14267f900(uint64_t a1, struct s_14267f900_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v8;
    struct s_1403c9020_0 *v4;

    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 328)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 312)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 296)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 280)));
    v1 = (struct s_1403c9020_0 *)a2->f0x100_64;
    v2 = a2->f0xfc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 240;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 72)));
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 240));
            v3 = v3 - 240;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x100_64;
    }
    a2->f0xfc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0xf8_32 = 0;
    a2->f0x100_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0xe0_64;
    v5 = a2->f0xdc_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 80;
        do {
            sub_1403c9020(v4);
            v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 80));
            v6 = v6 - 80;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0xe0_64;
    }
    a2->f0xdc_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0xd8_32 = 0;
    a2->f0xe0_64 = 0;
    if (a2->f0x5a_16 != 0) {
        v7 = a2->f0x50_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2->f0x4a_16 != 0) {
        v8 = a2->f0x40_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)));
    sub_144fb0750(((void *)(a2->f0x0_64))); return;
}

struct s_14267fa40_0 *sub_14267fa40(struct s_14267fa40_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)), 0, 0);
    a1->f0x28_8 = 1;
    a1->f0x29_32 = 0;
    a1->f0x2d_8 = 0;
    a1->f0x30_32 = 0x3c23d70a;
    a1->f0x38_8 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 60) = 0;
    a1->f0x60_64 = 2;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x4200000042000000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x4200000042000000;
    a1->f0xa0_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_16 = 257;
    a1->f0xc8_32 = 0x3f800000;
    a1->f0xd0_32 = 0x8cd31456;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0xe8_64 = 0x3d4ccccd3d4ccccd;
    a1->f0xf0_32 = 0x3d4ccccd;
    a1->f0x108_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    a1->f0x10c_64 = 0x3fe0000000000000;
    a1->f0x114_16 = 255;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 280)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 296)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 312)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 328)), 0, 0);
    a1->f0x158_32 = 0;
    return a1;
}

struct class_1462092b0 *sub_14267fb80(void)
{
    struct class_1462092b0 *v1;

    v1 = (struct class_1462092b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462092b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14267fbb0(uint64_t a1, struct class_1462092b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462092b0 *)(a2))->ctor(); return;
}

struct class_1462092b0 *class_1462092b0::ctor()
{
    this->vt = ((struct class_1462092b0_vtbl *)((void *)&g_1462092b0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    this->f0x28_64 = 0;
    return this;
}

struct class_1462092b0 *class_1462092b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462092b0_vtbl *)((void *)&g_1462092b0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_1462092b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146900ef8));
}

struct class_1462092a0 *sub_14267fc60(void)
{
    struct class_1462092a0 *v1;

    v1 = (struct class_1462092a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462092a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14267fc90(uint64_t a1, struct class_1462092a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462092a0 *)(a2))->ctor(); return;
}

struct class_1462092a0 *class_1462092a0::ctor()
{
    this->vt = ((struct class_1462092a0_vtbl *)((void *)&g_1462092a0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->f0x18_32 = 0;
    return this;
}

struct class_1462092a0 *class_1462092a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462092a0_vtbl *)((void *)&g_1462092a0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1462092a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146900e20));
}

struct class_1462092c0 *sub_14267fd20(void)
{
    struct class_1462092c0 *v1;

    v1 = (struct class_1462092c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462092c0_vtbl *)((void *)&g_1462092c0));
    }
    return v1;
}

void sub_14267fd50(uint64_t a1, struct class_1462092c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462092c0_vtbl *)((void *)&g_1462092c0));
    }
    return;
}

struct class_14659e650 *class_1462092c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146900da8));
}

struct class_146208c68 *sub_14267fd70(void)
{
    struct class_146208c68 *v1;

    v1 = (struct class_146208c68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_146208c68 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *class_146208630__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468fe748));
}

struct class_146208c68 *class_146208c68::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146208c68_vtbl *)((void *)&g_146208c68));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

struct class_14659e650 *class_146208c68__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146900bc8));
}

struct class_14659e650 *sub_14267fe00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468fff78));
}

struct s_14267fe90_0 *sub_14267fe10(void)
{
    struct s_14267fe90_0 *v1;

    v1 = (struct s_14267fe90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        sub_14267fe90(v1);
    }
    return v1;
}

void sub_14267fe40(uint64_t a1, struct s_14267fe90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14267fe90(a2); return;
}

int32_t sub_14267fe50(uint64_t a1, struct s_14267fe50_1 *a2)
{
    uint64_t v1;

    if (a2->f0xe2_16 != 0) {
        v1 = a2->f0xd8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return sub_141800900(((struct s_14046d820_33 *)(((char *)((void *)a2)) + 192)));
}

struct s_14267fe90_0 *sub_14267fe90(struct s_14267fe90_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_8 = 0;
    a1->f0x34_64 = 0xbf800000bf800000;
    a1->f0x3c_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f3333333f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f8000003f800000;
    a1->f0x50_32 = 0xb8d1b717;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3c23d70a3c23d70a;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_32 = 0;
    a1->f0xd7_64 = 0;
    a1->f0xdc_64 = 0;
    return a1;
}

struct class_14659e650 *sub_14267ff30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ff820));
}

void *sub_14267ff40(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(82, 1);
    if (v1 != NULL) {
        sub_14267ff80(v1);
    }
    return v1;
}

void sub_14267ff70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14267ff80(a2); return;
}

void *sub_14267ff80(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint8_t *)(((char *)(a1)) + 41) = 0;
    return a1;
}

struct class_14659e650 *sub_14267ff90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ff678));
}

struct s_1418009b0_0 *sub_14267ffa0(void)
{
    struct s_1418009b0_0 *v1;

    v1 = (struct s_1418009b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v1 != NULL) {
        sub_1418009b0(v1);
    }
    return v1;
}

void sub_14267ffd0(uint64_t a1, struct s_1418009b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418009b0(a2); return;
}

void sub_14267ffe0(uint64_t a1, struct s_14267ffe0_1 *a2)
{
    uint64_t v1;

    sub_141800900(((struct s_14046d820_33 *)(((char *)((void *)a2)) + 264)));
    if (a2->f0x102_16 != 0) {
        v1 = a2->f0xf8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_144fb0750(((void *)(a2->f0xf0_64))); return;
}

struct class_146208630 *sub_142680020(void)
{
    struct class_146208630 *v1;

    v1 = (struct class_146208630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146208630 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *sub_142680050(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468fe518));
}

struct s_1426800a0_0 *sub_142680060(void)
{
    struct s_1426800a0_0 *v1;

    v1 = (struct s_1426800a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_1426800a0(v1);
    }
    return v1;
}

void sub_142680090(uint64_t a1, struct s_1426800a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426800a0(a2); return;
}

struct s_1426800a0_0 *sub_1426800a0(struct s_1426800a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xbf800000bf800000;
    a1->f0x10_64 = 0x1bf800000;
    return a1;
}

struct class_146209370 *class_146209370::ctor(uint64_t a2)
{
    this->vt = ((struct class_146209370_vtbl *)((void *)&g_146209370));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_146209370::vf3(void *a2)
{
    struct s_1426800f0_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_1426800f0_33 *v14, *v15;
    struct s_1426800f0_34 *v20;
    struct s_1426800f0_35 *v24;

    v1 = (struct s_1426800f0_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_1426800f0_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_1426800f0_33 *)v14->f0x128_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x128_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_1426800f0_34 *)sub_144f97130(304);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        sub_1418009b0(((struct s_1418009b0_0 *)(((char *)((void *)v20)) + 8)));
        v20->f0x128_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_1426800f0_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_1426800f0_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_1426800f0_35 *)v24->f0x128_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 8;
    }
    return v23;
}

uint64_t class_146209370::vf5()
{
    uint64_t rax;
    struct s_1426802b0_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8, v11;
    struct s_1426802b0_33 *v9, *v10;

    v1 = (struct s_1426802b0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_1426802b0_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b8;
        do {
            v10 = (struct s_1426802b0_33 *)v9->f0x128_64;
            sub_141800900(((struct s_14046d820_33 *)(((char *)((void *)v9)) + 272)));
            if (v9->f0x10a_16 == 0) goto continue_b6;
            v11 = v9->f0x100_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b6:
            sub_144fb0750(((void *)(v9->f0xf8_64)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b8:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t class_146209300::vf6(void *a2)
{
    struct s_142680370_32 *v1;
    int32_t v2, v3;
    void *v4;
    struct s_142680370_33 *v5, *v6, *v7;
    uint64_t v8;

    v1 = (struct s_142680370_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_142680370_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_142680370_33 *)v6->f0x128_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_142680370_33 *)v5->f0x128_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 296;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x128_64;
    sub_141800900(((struct s_14046d820_33 *)(((char *)((void *)v5)) + 272)));
    if (v5->f0x10a_16 != 0) {
        v8 = v5->f0x100_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_144fb0750(((void *)(v5->f0xf8_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

void *class_146209370::vf7(void *a2)
{
    struct s_142680430_32 *v1;
    uint32_t v2, v3;
    struct s_142680430_33 *v4;

    v1 = (struct s_142680430_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)a2;
    v4 = ((struct s_142680430_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_142680430_33 *)v4->f0x128_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 8;
}

struct class_1462092d0 *class_1462092d0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1462092d0_vtbl *)((void *)&g_1462092d0));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(((struct class_146195670 *)(this)));
    return this;
}
