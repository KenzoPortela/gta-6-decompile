#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530b990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/frontend/frontend_1405909f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/system/system_143d43a40.h"
#include "americas/src/sub_story/game/task/ai_144ed3530.h"

void sub_14530b990(struct s_14530b990_0 *a1, struct s_14530b990_1 *a2, float a3)
{
    uint8_t v1, v2, v3, v4, v5, v6;
    uint8_t local_29;

    if (a2->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_144ed3530(a2->f0x20_64, a2->f0xfa_8) == 0) {
        return;
    }
    v1 = a1->f0x4ea_8;
    v2 = (v1 & 0xf7) | ((v1 >> 1) & 8);
    a1->f0x4ea_8 = v2;
    local_29 = 0;
    if (__builtin_expect(!!((v1 & 0x14) != 0), 0)) {
        v3 = (uint8_t)sub_14530ba70(a2, &local_29);
        v4 = (a1->f0x4ea_8 & 0xef) | (v3 << 4);
        a1->f0x4ea_8 = v4;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v5 = v4;
        } else {
            v6 = v4 & 0xfb;
            a1->f0x4ea_8 = v6;
            v5 = v6;
        }
    } else {
        v5 = v2;
    }
    if (__builtin_expect(!!(50.0f > a3 || a1->f0x4ac_32 == 0), 1)) {
        if (__builtin_expect(!!((v5 & 0x14) == 0), 0)) {
            sub_1405909f0(a2);
            a1->f0x4ea_8 = a1->f0x4ea_8 | 4;
        }
    } else if ((v5 & 0x10) != 0 && local_29 == 0) {
        sub_140590a60(a2);
    }
    return;
}

int8_t sub_14530ba70(void *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_14530ba70_32 *v2;
    struct s_14530ba70_33 *v5;
    uint64_t v6;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_148d7aa04;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_148d7aa08;
    v6 = (uint64_t)v4 << 6;
    while (v5->f0x8_32 != v1) {
        if (v6 == 64) {
            return 0;
        }
        v5 = (void *)v5 + 64;
        v6 = v6 - 64;
    }
    *(uint8_t *)a2 = v5->f0x30_8;
    return 1;
}
