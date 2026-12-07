#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t sub_142144870(struct s_142144870_0 *a1)
{
    struct s_142144870_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142144870_32 *)sub_144fc0590(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x245_8;
        }
    }
    return 0;
}
