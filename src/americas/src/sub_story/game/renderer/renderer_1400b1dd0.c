#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145d96180.h"

uint64_t sub_1400b1dd0(uint32_t a1, uint32_t a2)
{
    struct s_1400b1dd0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1400b1dd0_34 *v4;
    void *v7;

    v1 = (struct s_1400b1dd0_32 *)sub_144f3f020(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145d96180(v1) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(sub_140081ac0(v1->f0x30_64, v1->f0x40_64, a2) + 8);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                return sub_144eaa5a0(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
            }
        }
    }
    return 0;
}
