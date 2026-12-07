#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095dd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_14363f0a0.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"

void sub_14095dd40(struct s_14095dd40_0 *a1)
{
    struct s_14095dd40_32 *v1;

    sub_14095dd70(a1->f0x6e68_64);
    v1 = (struct s_14095dd40_32 *)a1->f0x6e68_64;
    sub_14095ddd0(v1->f0x44_32, v1->f0x48_64); return;
}

void sub_14095dd70(struct s_14095dd80_0 *a1)
{
    sub_14095dd80(a1); return;
}

void sub_14095dd80(struct s_14095dd80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x24_32;
    if (v1 != 0 && v1 == a1->f0x30_32 && a1->f0x1c_32 == 2) {
        v2 = a1->f0x38_64;
        a1->f0x38_64 = 0;
        sub_14363f0a0(a1, v1);
        sub_14363f2b0(a1, v1, v2); return;
    }
    return;
}

void sub_14095ddd0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_14095dd80(*(uint64_u *)(a2 + v2));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
