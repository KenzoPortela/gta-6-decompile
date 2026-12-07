#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void *class_146367a10__vf21(uint64_t a1, struct s_145a88d20_1 *a2)
{
    struct s_145a88d20_32 *v1;
    struct s_145a88d20_33 *v2;
    uint32_t v3, v6, v9, v10, v11;
    void *v4, *v5;
    struct s_145a88d20_34 *v7;
    struct s_145a88d20_35 *v8;

    v1 = (struct s_145a88d20_32 *)a2->f0x108_64;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v2->f0x8_32;
    v4 = (void *)v2->f0x0_64;
    v5 = (void *)v2->f0x28_64;
    v6 = v2->f0x30_32;
    v7 = (struct s_145a88d20_34 *)sub_144dd79f0(*(uint32_u *)(v4 + (v1->f0x0_32 & 0x1ffff) * v3 + 156));
    if (v7 == NULL) {
        return sub_144f200a0(v1->f0x68_32);
    }
    v8 = (struct s_145a88d20_35 *)v7->f0x11e8_64;
    if (v8 == NULL) {
        return sub_144f200a0(v1->f0x68_32);
    }
    v9 = v8->f0x418_32;
    if (v9 == 0x1ffff) {
        return sub_144f200a0(v1->f0x68_32);
    }
    v10 = v9 & 0x1ffff;
    v11 = *(uint32_u *)(v5 + ((uint64_t)v10 << 2));
    if ((~v11 & v6) == 0) {
        if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v4 != NULL) {
            return v4 + v3 * v10;
        }
    }
    return sub_144f200a0(v1->f0x68_32);
}
