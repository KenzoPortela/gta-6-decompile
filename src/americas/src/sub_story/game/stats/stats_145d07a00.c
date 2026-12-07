#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d07a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_141fd35f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_146367ac0__vf19(uint64_t a1, struct s_145d07a00_1 *a2)
{
    void *v1, *v6, *v7;
    uint32_t v2, v4, v5;
    struct s_145d07a00_32 *v3;
    struct s_14532e230_0 *v8;
    struct s_145d07a00_33 *v9;
    uint8_t local_12[2];

    v1 = (void *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = (struct s_14532e230_0 *)sub_144f013e0(*(uint32_u *)(v7 + 156));
    if (v8 != NULL) {
        sub_145302b30(local_12, 1);
        v9 = (struct s_145d07a00_33 *)sub_14532e230(v8);
        if (v9 != NULL) {
            sub_1404f0ad0(53, v7, -1.0f);
            v9->f0x12da_8 = v9->f0x12da_8 | 1;
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return;
}
