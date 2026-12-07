#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9c190.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"

void sub_144f9c190(struct s_144f9c190_0 *a1, struct s_144f9c190_1 *a2, struct s_144f9c190_2 *a3)
{
    struct s_144f9c190_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_144f9c190_33 *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144f9c190_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, a2->f0x8_64, v2) == 0) {
                sub_1400fd650(a2, v2);
            }
        }
        v3 = v1->f0x18_32;
        if (v3 != 0) {
            if ((uint8_t)sub_1400fd5a0(a3->f0x4_32, a3->f0x8_64, v3) == 0) {
                sub_1400fd650(a3, v3);
            }
        }
    }
    v4 = (struct s_144f9c190_33 *)a1->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x4_32;
    if (v5 != 0) {
        if ((uint8_t)sub_1400fd5a0(a2->f0x4_32, a2->f0x8_64, v5) == 0) {
            sub_1400fd650(a2, v5);
        }
    }
    v6 = v4->f0x18_32;
    if (v6 != 0) {
        if ((uint8_t)sub_1400fd5a0(a3->f0x4_32, a3->f0x8_64, v6) == 0) {
            sub_1400fd650(a3, v6); return;
        }
    }
    return;
}
