#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbbe0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"

void sub_145ecbbe0(struct s_145ecbbe0_0 *a1, struct s_145ecbbe0_1 *a2, uint8_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x58_32;
    if (((uint8_t)v1 & 0xc0) == 0) {
        if ((a2->f0x48_64 >> ((uint64_t)v1 & 0x3f)) & 1) {
            if ((a3 & 1) == 0) {
                sub_142de7280(a1);
                a1->f0x118_8 = 1;
            }
        }
    }
    return;
}
