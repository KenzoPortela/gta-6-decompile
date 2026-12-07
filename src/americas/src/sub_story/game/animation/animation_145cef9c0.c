#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/animation/animation_1405009a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"

void sub_145cef9c0(struct class_1465a8b10 *a1, void *a2, struct s_145cef9c0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_145cef9c0_32 *v3;

    if ((uint8_t)sub_1405009a0(a3->f0x9c_32) != 0) {
        v1 = sub_140651480(a1, a3, 0x30031, 1, 1, 5);
        if (v1 == 0) {
            v2 = 0x1ffff;
        } else {
            v3 = *(ptr_u *)&g_14ab5cff8;
            v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
    } else {
        v2 = 0x1ffff;
    }
    *(uint32_u *)a2 = v2;
    return;
}
