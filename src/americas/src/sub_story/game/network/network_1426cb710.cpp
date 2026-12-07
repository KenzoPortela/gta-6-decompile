#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cb710.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fb0.h"

struct class_14626a000 *class_14626a000::vf140()
{
    struct s_1426cb710_16 *v1;

    v1 = (struct s_1426cb710_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626a000 *)((struct class_14626a000 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return v1;
}
