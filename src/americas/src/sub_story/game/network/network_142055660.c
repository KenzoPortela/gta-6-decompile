#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142055660.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_142055660(struct s_144e91330_0 *a1)
{
    struct s_142055660_32 *v1;
    uint64_t v2;

    v1 = (struct s_142055660_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc8_64;
    }
    return v2;
}
