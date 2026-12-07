#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e22f0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1457e22f0(uint32_t a1)
{
    struct s_1457e22f0_32 *v1;

    v1 = (struct s_1457e22f0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v1->f0x554_8 = v1->f0x554_8 | 1;
    }
    return;
}
