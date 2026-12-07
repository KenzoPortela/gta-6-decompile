#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"

int32_t sub_14522cfc0(struct s_14522cfc0_0 *a1, void *a2, uint32_t a3)
{
    struct s_144fc0770_0 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_144fc0770_0 *)sub_144f3f020(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_14522d140(v1, a2, a3, 1, 0);
            return v2;
        }
    }
    return 0;
}
