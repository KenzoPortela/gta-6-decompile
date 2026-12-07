#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbab0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

void sub_145ecbab0(struct s_145ecbab0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_145ecbab0_32 *v2;

    if (a1->f0xf0_32 > 1) {
        v1 = a1->f0x58_32;
        if (v1 <= 254) {
            v2 = (struct s_145ecbab0_32 *)sub_142dd9bd0(a2 + 40, (uint8_t)v1);
            v2->f0x10_32 = a1->f0xf0_32;
        }
    }
    return;
}
