#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b81620.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9dfe0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/network/network_14587bd50.h"

uint64_t sub_141b81620(struct s_141b81620_0 *a1)
{
    struct s_144ed1b20_0 *v1;

    v1 = (struct s_144ed1b20_0 *)sub_144e40400(a1->f0x0_32);
    if (v1 != NULL) {
        v1 = (struct s_144ed1b20_0 *)sub_144ed1b20(v1);
        if (v1 != NULL) {
            return sub_14587bd50(v1, a1, *(uint8_t *)&g_149e8c690);
        }
    }
    return (uint64_t)v1;
}
