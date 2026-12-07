#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdde70.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/network/network_141d67220.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/vfx/PtFxAssetStore.h"

int32_t sub_14297f1b0(void)
{
    return sub_14297f4c0();
}

void sub_14297f1c0(void)
{
    sub_14297f340(&g_149a36ae8); return;
}

void sub_14297f1d0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147bc1460 != 0) {
        v1 = *(uint64_u *)&g_147bc1450;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14297f1f0(void)
{
    return *(ptr_u *)&g_146953d00;
}

struct s_14297f200_16 *sub_14297f200(void)
{
    struct s_14297f200_16 *v1;

    v1 = (struct s_14297f200_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        *(uint64_u *)((void *)v1 + 80) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 88) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 96) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 104) = 0xff7fffffff7fffff;
    }
    return v1;
}

uint128_t sub_14297f270(uint128_t a1, struct s_14297f270_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        *(uint64_u *)((void *)a2 + 80) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 88) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 96) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a2 + 104) = 0xff7fffffff7fffff;
        a1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    return a1;
}

struct class_14659e650 *sub_14297f2c0(void)
{
    return *(ptr_u *)&g_146953990;
}

struct s_14297f2d0_16 *sub_14297f2d0(void)
{
    struct s_14297f2d0_16 *v1;

    v1 = (struct s_14297f2d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(6, 2);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x4_16 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_14297f300(void)
{
    return *(ptr_u *)&g_1469538f8;
}

struct class_14659e650 *sub_14297f310(void)
{
    return *(ptr_u *)&g_146953830;
}

struct class_14659e650 *sub_14297f320(void)
{
    return *(ptr_u *)&g_1469537b0;
}

uint64_t sub_14297f330(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 16);
}

void sub_14297f340(struct s_14297f340_0 *a1)
{
    uint64_t v1, v2;
    struct s_141c9b520_0 *v3;

    if (a1->f0x10a_16 != 0) {
        v1 = a1->f0x100_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v2 = a1->f0xf0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_145b93570(a1->f0xe0_64, a1->f0xea_16);
    sub_145b93570(a1->f0xd0_64, a1->f0xda_16);
    sub_145b93570(a1->f0xc0_64, a1->f0xca_16);
    sub_145b93570(a1->f0xb0_64, a1->f0xba_16);
    sub_145b93570(a1->f0xa0_64, a1->f0xaa_16);
    sub_145b93570(a1->f0x90_64, a1->f0x9a_16);
    if (a1->f0x88_8 == 1) {
        a1->f0x88_8 = 0;
    }
    if (a1->f0x0_64 != 0) {
        v3 = *(ptr_u *)&g_149e58218;
        if (v3 != NULL) {
            sub_141c9b520(v3, 0xfd268b98988debd3);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0xfd268b98988debd3);
        }
    }
    a1->f0x0_64 = 0;
    return;
}

struct class_14659e650 *sub_14297f450(void)
{
    return *(ptr_u *)&g_1469536f0;
}

struct s_145c375c0_0 *sub_14297f460(void)
{
    struct s_145c375c0_0 *v1;

    v1 = (struct s_145c375c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c375c0(v1);
    }
    return v1;
}

void sub_14297f490(uint64_t a1, struct s_145c375c0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c375c0(a2); return;
    }
    return;
}

void sub_14297f4a0(uint64_t a1, struct s_14297f340_0 *a2)
{
    sub_14297f340(a2); return;
}

struct class_14659e650 *sub_14297f4b0(void)
{
    return *(ptr_u *)&g_146953340;
}

int32_t sub_14297f4c0(void)
{
    sub_145c374c0();
    sub_145c37540();
    sub_145c37540();
    return sub_145c374c0();
}
