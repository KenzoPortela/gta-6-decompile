#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"

uint64_t sub_14505a1d0(uint32_t a1)
{
    struct s_14505a1d0_32 *v1;

    v1 = (struct s_14505a1d0_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14505a200(v1->f0x2fc0_32);
}
