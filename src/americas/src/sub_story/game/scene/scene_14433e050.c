#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14433e050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14433e050(struct s_14433e050_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14433e050_32 *v2;
    void *v6, *v7;
    struct s_14433e050_33 *v8;
    uint64_t v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    v8 = (struct s_14433e050_33 *)sub_144fa1860(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        v9 = v5;
    } else {
        v9 = -(uint64_t)a1->f0x4_8 & 0x200000000000;
        v8->f0xe40_64 = (v8->f0xe40_64 & 0xffffdfffffffffff) | v9;
    }
    if (a1->f0x5_8 == 0) {
        sub_140b78e60(v7, 1, (v9 & 0xffffffffffff0000) | 0xffff); return;
    }
    return;
}
