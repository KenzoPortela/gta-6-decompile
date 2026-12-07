#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fe2c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_141015a20.h"
#include "americas/src/sub_story/game/animation/animation_1419be8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465cab40 *class_1465cab40::ctor_2(struct s_1400095e0_35 *a2)
{
    uint64_t v1;

    ((struct class_1465d2220 *)((struct class_1465d2220 *)this))->ctor(a2);
    this->vt = ((struct class_1465cab40_vtbl *)((void *)&g_1465cab40));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_64 = 0;
    v1 = sub_144f97130(48);
    if (v1 != 0) {
        *(v256_u *)(v1 + 13) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    this->f0x48_64 = v1;
    return this;
}
