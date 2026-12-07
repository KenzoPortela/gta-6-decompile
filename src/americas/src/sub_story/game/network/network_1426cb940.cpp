#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cb940.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8f20.h"

struct s_1426cb940_16 *class_14625cbb0::vf140()
{
    struct s_1426cb940_16 *v1;

    v1 = (struct s_1426cb940_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625cbb0 *)((struct class_14625cbb0 *)v1))->ctor();
        sub_140872380(this, ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x134_64 = this->f0x134_64;
        v1->f0x13c_64 = this->f0x13c_64;
        v1->f0x144_32 = this->f0x144_32;
        v1->f0x130_32 = this->f0x130_32;
    }
    return v1;
}
