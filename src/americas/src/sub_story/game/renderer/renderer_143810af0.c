#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143810af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"

void sub_143810af0(uint16_t a1, struct s_143810af0_1 *a2)
{
    uint64_t v1;

    if (((a1 == 0xffff) | (a2 == NULL)) == 0) {
        v1 = sub_144fb1a90(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24), a1);
        sub_1457c16e0(a2, (uint32_t)v1); return;
    }
    return;
}
