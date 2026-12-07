#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355cb20.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6580.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_140f9dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_14355cb20(void)
{
    struct s_143a25b60_0 *v1;

    sub_14355cb80();
    v1 = *(ptr_u *)&g_14983c0d8;
    if (v1 != NULL) {
        sub_143a25b60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    }
    *(uint64_u *)&g_14983c0d8 = 0;
    sub_1424957b0(&g_148769d38);
    sub_1424957b0(&g_148769d30);
    ((void (*)(FD_ANYARGS))sub_14355cbe0)(48);
    sub_14355cdc0(); return;
}

void sub_14355cb80(void)
{
    struct s_141b78860_0 *v1;

    sub_141b78860(*(uint64_u *)&g_148980250);
    sub_144faf600(*(uint64_u *)&g_148980240);
    v1 = *(ptr_u *)&g_148980260;
    *(uint64_u *)&g_148980250 = 0;
    *(uint64_u *)&g_148980240 = 0;
    sub_141b78860(v1);
    sub_144faf600(*(uint64_u *)&g_148980248);
    *(uint64_u *)&g_148980260 = 0;
    *(uint64_u *)&g_148980248 = 0;
    return;
}

void sub_14355cbe0(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;
    struct class_146197d60 *v7;
    struct s_141b78860_0 *v8;
    struct class_146197d60 *v9;
    struct s_141b78860_0 *v10;
    struct class_146197d60 *v11;

    sub_141b78860(*(uint64_u *)&g_148769d60);
    v1 = *(ptr_u *)&g_149188b40;
    *(uint64_u *)&g_148769d60 = 0;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_149188b40 = 0;
    }
    sub_141b78860(*(uint64_u *)&g_148769d68);
    v2 = *(ptr_u *)&g_149188b48;
    *(uint64_u *)&g_148769d68 = 0;
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_149188b48 = 0;
    }
    sub_141b78860(*(uint64_u *)&g_148769d70);
    v3 = *(ptr_u *)&g_149188b50;
    *(uint64_u *)&g_148769d70 = 0;
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_149188b50 = 0;
    }
    sub_141b78860(*(uint64_u *)&g_148769d78);
    v4 = *(ptr_u *)&g_149188b58;
    *(uint64_u *)&g_148769d78 = 0;
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_149188b58 = 0;
    }
    sub_141b78860(*(uint64_u *)&g_148769d80);
    v5 = *(ptr_u *)&g_149188b60;
    *(uint64_u *)&g_148769d80 = 0;
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_149188b60 = 0;
    }
    sub_141b78860(*(uint64_u *)&g_148769d88);
    v6 = *(ptr_u *)&g_149188b68;
    *(uint64_u *)&g_148769d88 = 0;
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_149188b68 = 0;
    }
    sub_141b78860(*(uint64_u *)&g_148769d90);
    v7 = *(ptr_u *)&g_149188b70;
    *(uint64_u *)&g_148769d90 = 0;
    if (v7 != NULL) {
        sub_14529c130(v7);
        *(uint64_u *)&g_149188b70 = 0;
    }
    v8 = *(ptr_u *)&g_149188c20;
    if (v8 != NULL) {
        sub_141b78860(v8);
        *(uint64_u *)&g_149188c20 = 0;
    }
    v9 = *(ptr_u *)&g_1491886a0;
    if (v9 != NULL) {
        sub_14529c130(v9);
        *(uint64_u *)&g_1491886a0 = 0;
    }
    v10 = *(ptr_u *)&g_149188c28;
    if (v10 != NULL) {
        sub_141b78860(v10);
        *(uint64_u *)&g_149188c28 = 0;
    }
    v11 = *(ptr_u *)&g_1491886a8;
    if (v11 != NULL) {
        sub_14529c130(v11);
        *(uint64_u *)&g_1491886a8 = 0;
    }
    return;
}

void sub_14355cdc0(void)
{
    struct s_14355cdc0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = *(ptr_u *)&g_1487ba870;
    if (v1 == NULL) {
        sub_14355ce40(); return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_1487ba870 = 0;
    sub_14355ce40(); return;
}

void sub_14355ce40(void)
{
    uint64_t v1, v4, v8, v10;
    void *v2, *v7;
    uint32_t v3, v5, v6, v9;
    struct s_14355ce40_32 *v11, *v12;

    *(uint32_u *)&g_148d3bd1c = 0;
    v1 = *(uint64_u *)&g_148d3bd20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_148d3bd30;
    v3 = *(uint32_u *)&g_148d3bd2c;
    *(uint64_u *)&g_148d3bd20 = 0;
    *(uint32_u *)&g_148d3bd18 = 0;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_145376d50(v2 + 4);
            sub_144e3af50(v2);
            v2 = v2 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = *(ptr_u *)&g_148d3bd30;
    }
    *(uint32_u *)&g_148d3bd2c = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v5 = *(uint32_u *)&g_148d3bd50;
    v6 = *(uint32_u *)&g_148d3bd58;
    *(uint64_u *)&g_148d3bd30 = 0;
    *(uint32_u *)&g_148d3bd28 = 0;
    if (((v6 != 0) & (v5 != 0)) != 1) {
        *(uint32_u *)&g_148d3bd58 = 0;
        return;
    }
    v7 = *(ptr_u *)&g_148d3bd48;
    v8 = 0;
    v9 = v6;
    do {
        v10 = v8 << 3;
        v11 = *(ptr_u *)(v7 + v10);
        if (v11 == NULL) goto continue_b13;
        do {
            v12 = (struct s_14355ce40_32 *)v11->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            v9 = v9 - 1;
            v11 = v12;
        } while (v11 != NULL);
        v7 = *(ptr_u *)&g_148d3bd48;
    continue_b13:
        *(uint64_u *)(v7 + v10) = 0;
        v8 = v8 + 1;
    } while (v8 < v5 && v9 != 0);
    *(uint32_u *)&g_148d3bd58 = 0;
    return;
}
