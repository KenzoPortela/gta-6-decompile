#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0a870.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_140159250.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_140b0a870(uint8_t a1, void *a2)
{
    if ((a1 & 1) != 0) {
        sub_140b0a930(a2); return;
    }
    sub_140b0a890(a2); return;
}

void sub_140b0a890(uint64_t a1)
{
    struct s_140b0a890_33 *v1;
    uint32_t v2, v5, v8;
    uint16_t v3, v6, v9;
    struct s_140b0a890_36 *v4;
    struct s_140b0a890_37 *v7;

    v1 = *(ptr_u *)&g_1499aae50;
    v2 = v1->f0x8_32;
    v3 = (a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 16), v3, v2);
    v4 = *(ptr_u *)&g_1499aae50;
    v5 = v4->f0x8_32;
    v6 = (a1 - v4->f0x0_64) / v5;
    sub_145308500(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088), v6, v5);
    v7 = *(ptr_u *)&g_1499aae50;
    v8 = v7->f0x8_32;
    v9 = (a1 - v7->f0x0_64) / v8;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 24), v9, v8); return;
}

void sub_140b0a930(uint64_t a1)
{
    struct s_140b0a930_33 *v1;
    uint32_t v2, v5, v8;
    uint16_t v3, v6, v9;
    struct s_140b0a930_36 *v4;
    struct s_140b0a930_38 *v7;

    v1 = *(ptr_u *)&g_1499aae50;
    v2 = v1->f0x8_32;
    v3 = (a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 16), v3, v2);
    v4 = *(ptr_u *)&g_1499aae50;
    v5 = v4->f0x8_32;
    v6 = (a1 - v4->f0x0_64) / v5;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 8), v6, v5);
    v7 = *(ptr_u *)&g_1499aae50;
    v8 = v7->f0x8_32;
    v9 = (a1 - v7->f0x0_64) / v8;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 32), v9, v8); return;
}
