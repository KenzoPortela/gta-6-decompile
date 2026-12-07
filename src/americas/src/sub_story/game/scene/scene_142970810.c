#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142970810.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_142970810(uint64_t a1)
{
    uint64_t v1;

    if (*(uint8_t *)&g_147c34218 != 1) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    sub_1451cabb0(a1);
    sub_14047edd0(sub_144da10f0(*(uint32_u *)(v1 + 156))); return;
}
