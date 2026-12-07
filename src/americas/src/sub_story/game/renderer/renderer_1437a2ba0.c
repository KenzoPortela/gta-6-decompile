#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2ba0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/system/system_140f23000.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/network/network_141deb400.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37bd0.h"
#include "americas/src/sub_story/game/network/network_142057b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf03b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf03e0.h"

void sub_1437a2ba0(void)
{
    struct s_1437a2ba0_32 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5, v6;

    sub_1437a2c70();
    v1 = *(ptr_u *)&g_148fe3c70;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint64_u *)&g_148fe3c70 = 0;
        return;
    }
    sub_145bf0300((void *)v1 + 152);
    if (v1->f0x92_16 != 0) {
        v2 = v1->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0x7a_16 != 0) {
        v3 = v1->f0x70_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0x62_16 != 0) {
        v4 = v1->f0x58_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = v1->f0x4a_16;
    if (v5 != 0) {
        sub_141e37bd0(v1->f0x40_64, v5);
    }
    v6 = v1->f0x32_16;
    if (v6 != 0) {
        sub_141e37af0(v1->f0x28_64, v6);
    }
    sub_145b93570(v1->f0x10_64, v1->f0x1a_16);
    sub_145b93570(v1->f0x0_64, v1->f0xa_16);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_148fe3c70 = 0;
    return;
}

void sub_1437a2c70(void)
{
    struct s_1459bc3a0_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_148fe3c70;
    sub_1459bc3a0(v1);
    sub_1437a2cc0((void *)v1 + 152);
    v2 = *(ptr_u *)&g_148fe3c70;
    sub_1459bc3a0(v2 + 16);
    sub_1437a2d10(v2 + 32); return;
}

void sub_1437a2cc0(struct s_1437a2da0_0 *a1)
{
    sub_1437a2da0(a1);
    sub_1437a2da0((void *)a1 + 24);
    sub_1437a2e00((void *)a1 + 48);
    sub_140f23000((void *)a1 + 120);
    sub_140f23000((void *)a1 + 144);
    sub_145bf03b0((void *)a1 + 72);
    sub_145bf03e0((void *)a1 + 96); return;
}

void sub_1437a2d10(struct s_1437a2d40_0 *a1)
{
    sub_1437a2d40(a1);
    sub_1437a2d70((void *)a1 + 24);
    sub_140f23000((void *)a1 + 48);
    sub_140f23000((void *)a1 + 72); return;
}

void sub_1437a2d40(struct s_1437a2d40_0 *a1)
{
    sub_141e37af0(a1->f0x8_64, a1->f0x12_16);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1437a2d70(struct s_1437a2d70_0 *a1)
{
    sub_141e37bd0(a1->f0x8_64, a1->f0x12_16);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1437a2da0(struct s_1437a2da0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            sub_142057b90(v3);
            v3 = v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1437a2e00(struct s_1437a2e00_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_140f22fd0_0 *v3;
    uint64_t v4;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint32_t)v1 << 5;
        do {
            sub_140f22fd0(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
