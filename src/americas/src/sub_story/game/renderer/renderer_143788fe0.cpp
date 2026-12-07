#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143788fe0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_143788f80.h"
#include "americas/src/sub_story/game/stats/stats_1457d2110.h"

int32_t class_146509740::vf8(struct s_143788fe0_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint8_t v5;
    struct s_143788fe0_33 *v6;
    struct s_143788fe0_34 *v7;

    if (*(int32_u *)(a2->f0x0_64 + 1660) < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
        v3 = a2->f0x118_32;
        if (v2 != v3) {
            v1 = v2 - v3;
        } else {
            v4 = (void *)(a2->f0x0_64 + 1600);
            v5 = a2->f0x19_8;
            v6 = (struct s_143788fe0_33 *)sub_1457d2110(((struct s_140036d30_32 *)(v4)), a2->f0x18_8);
            v7 = (struct s_143788fe0_34 *)sub_1457d2110(((struct s_140036d30_32 *)(v4)), v5);
            if (((v7 == NULL) | (v6 == NULL)) != 0) {
                v1 = 0;
            } else {
                v1 = v6->f0x8_8 - (uint32_t)v7->f0x8_8;
            }
        }
    }
    return v1;
}
