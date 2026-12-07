#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430316f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"

struct s_1430316f0_16 *sub_1430316f0(struct s_1430316f0_0 *a1)
{
    struct s_1430316f0_16 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v12, v14;
    uint64_t v3, v11;
    struct s_1430316f0_33 *v4;
    struct s_1430316f0_35 *v8;
    struct s_1430316f0_34 *v13;

    v1 = (struct s_1430316f0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = v1->f0x2e8_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (v11 != v3) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v12 = 0x1ffff;
        } else {
            v13 = *(ptr_u *)&g_14abb6918;
            v14 = (uint32_t)((v3 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        v1->f0x2e8_32 = v12;
    }
    if (a1->f0x4_8 == 1) {
        v1->f0x147_8 = v1->f0x147_8 | 4;
        v1->f0x308_32 = *(uint32_u *)&g_149090078;
    }
    return v1;
}
