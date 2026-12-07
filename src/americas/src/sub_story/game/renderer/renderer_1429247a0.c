#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429247a0.h"
#include "americas/src/sub_story/game/audio/audio_140009590.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/task/ai_140c40000.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_1429247a0(void)
{
    struct s_141b78860_0 *v1;
    struct s_142493d70_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_142493d70_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_142493d70_0 *v6;

    sub_142924890(&g_1476b4388, 0);
    sub_142924890(&g_1476b43c0, 0);
    sub_142924890(&g_1476b43f8, 1);
    sub_142924890(&g_1476b4430, 1);
    v1 = *(ptr_u *)&g_1476b4480;
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_1476b4480 = 0;
    }
    v2 = *(ptr_u *)&g_1476b4470;
    if (v2 != NULL) {
        sub_142493d70(v2);
        *(uint64_u *)&g_1476b4470 = 0;
    }
    v3 = *(ptr_u *)&g_1476b4488;
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_1476b4488 = 0;
    }
    v4 = *(ptr_u *)&g_1476b4478;
    if (v4 != NULL) {
        sub_142493d70(v4);
        *(uint64_u *)&g_1476b4478 = 0;
    }
    v5 = *(ptr_u *)&g_1476b44a0;
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_1476b44a0 = 0;
    }
    v6 = *(ptr_u *)&g_1476b4498;
    if (v6 != NULL) {
        sub_142493d70(v6);
        *(uint64_u *)&g_1476b4498 = 0;
    }
    return;
}

void sub_142924890(struct s_142924890_0 *a1, uint8_t a2)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2, *v8;
    struct s_141b78860_0 *v3, *v9;
    struct class_146197d60 *v4, *v10;
    struct s_141b78860_0 *v5, *v11;
    struct class_146197d60 *v6, *v12;
    void *v7;

    v1 = (struct s_141b78860_0 *)a1->f0x20_64;
    if (a2 == 0) {
        if (v1 != NULL) {
            sub_141b78860(v1);
            a1->f0x20_64 = 0;
        }
        v2 = (struct class_146197d60 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_14529c130(v2);
            a1->f0x8_64 = 0;
        }
        v3 = (struct s_141b78860_0 *)a1->f0x28_64;
        if (v3 != NULL) {
            sub_141b78860(v3);
            a1->f0x28_64 = 0;
        }
        v4 = (struct class_146197d60 *)a1->f0x10_64;
        if (v4 != NULL) {
            sub_14529c130(v4);
            a1->f0x10_64 = 0;
        }
        v5 = (struct s_141b78860_0 *)a1->f0x30_64;
        if (v5 != NULL) {
            sub_141b78860(v5);
            a1->f0x30_64 = 0;
        }
        v6 = (struct class_146197d60 *)a1->f0x18_64;
        if (v6 == NULL) {
            return;
        }
        sub_14529c130(v6);
        v7 = (void *)a1 + 24;
    } else {
        if (v1 != NULL) {
            sub_141b78860(v1);
            a1->f0x20_64 = 0;
        }
        v8 = (struct class_146197d60 *)a1->f0x8_64;
        if (v8 != NULL) {
            sub_142493d70(v8);
            a1->f0x8_64 = 0;
        }
        v9 = (struct s_141b78860_0 *)a1->f0x28_64;
        if (v9 != NULL) {
            sub_141b78860(v9);
            a1->f0x28_64 = 0;
        }
        v10 = (struct class_146197d60 *)a1->f0x10_64;
        if (v10 != NULL) {
            sub_142493d70(v10);
            a1->f0x10_64 = 0;
        }
        v11 = (struct s_141b78860_0 *)a1->f0x30_64;
        if (v11 != NULL) {
            sub_141b78860(v11);
            a1->f0x30_64 = 0;
        }
        v12 = (struct class_146197d60 *)a1->f0x18_64;
        if (v12 == NULL) {
            return;
        }
        sub_142493d70(v12);
        v7 = (void *)a1 + 24;
    }
    *(uint64_u *)v7 = 0;
    return;
}
