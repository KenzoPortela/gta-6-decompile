#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494a7b0.h"
#include "americas/src/sub_story/game/scene/scene_142130930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1dd0 *class_1466a1dd0::vf2()
{
    struct class_1466a1dd0 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1dd0 *)sub_144f97130(24);
    v1->vt = ((struct class_1466a1dd0_vtbl *)((void *)&g_1466a1dd0));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    return v1;
}
