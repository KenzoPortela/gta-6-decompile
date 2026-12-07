#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14383be60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_14383be60(struct s_14383be60_0 *a1, struct s_14383be60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8;
    struct s_14383be60_32 *v2;
    struct s_14383be60_33 *v4;
    struct s_14383be60_34 *v7;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144db7b20(a2->f0x9c_32) != 0) {
        return;
    }
    v2 = (struct s_14383be60_32 *)sub_144f3aef0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xad4_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000) && v5 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a2) {
                return;
            }
        }
    }
    if ((uint8_t)sub_14175f090(a1) == 0) {
        if ((uint8_t)sub_142d4eef0(a1, a2) != 0) {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v2->f0xad4_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
    }
    return;
}
