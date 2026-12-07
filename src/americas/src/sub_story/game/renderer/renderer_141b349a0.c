#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b349a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/text/text_1418a4850.h"

void sub_141b349a0(struct s_141b349a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v11, v13;
    uint64_t v2, v10;
    struct s_141b349a0_32 *v3;
    struct s_141b349a0_34 *v7;
    struct s_141b349a0_33 *v12;

    v1 = a1->f0xc30_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a943ce0;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (v2 == a2) {
        return;
    }
    sub_1418a4850(a1);
    v6 = a1->f0xc30_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14a943ce0;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 == a2) {
        sub_141b34ac0(a1); return;
    }
    if (a2 == 0) {
        v11 = 0x1ffff;
    } else {
        v12 = *(ptr_u *)&g_14a943ce0;
        v13 = (uint32_t)((a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    a1->f0xc30_32 = v11;
    sub_141b34ac0(a1); return;
}

void sub_141b34ac0(struct s_141b34ac0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_141b34ac0_32 *v2;
    void *v5, *v7;
    int32_t v6;
    struct s_140faad90_0 *v8;
    uint64_t v9, v10;

    v1 = a1->f0xc30_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a943ce0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 1)) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0xc10_32;
    if (v6 > 0) {
        v8 = (void *)a1 + 16;
        v7 = v5 + v3 * v2->f0x8_32;
        v9 = (uint32_t)v6;
        for (;;) {
            sub_140faad90(v8, v7);
            v8 = (void *)v8 + 192;
            v10 = v9 - 1;
            if (v9 == 1) break;
            v9 = v10;
        }
    }
    return;
}
