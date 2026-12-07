#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb47b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/task/ai_145926d10.h"

int32_t sub_141bb47b0(struct s_141bb47b0_0 *a1, struct s_141bb47b0_1 *a2)
{
    struct s_141bb47b0_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v10;
    struct s_141bb47b0_34 *v3;
    uint64_t v6;
    struct s_141bb47b0_33 *v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141bb47b0_32 *)sub_144eb0080(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_145926d10(v1->f0x58_64) != 0) {
            return 0;
        }
    }
    v2 = a1->f0x6e8_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)a2) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        a2 = (void *)a2 - v7->f0x0_64;
        v8 = (uint32_t)((uint64_t)a2 / v7->f0x8_32) & 0x1ffff;
        a1->f0x6e8_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x924_32 = a1->f0x924_32 | 0x20000020;
    v9 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v10 = (int32_t)(*(uint32_u *)((void *)a1 - 56) << 7) >> 25;
    if (v10 > 15 || !(((uint32_t)0x8500 >> (v10 & 0x1f)) & 1)) {
        sub_1403e9fc0((void *)a1 - 264, 9);
    }
    return v9;
}
