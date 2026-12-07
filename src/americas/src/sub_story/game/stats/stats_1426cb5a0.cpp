#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cb5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fe0.h"

struct class_14626a570 *class_14626a570::vf140()
{
    struct s_1426cb5a0_16 *v1;

    v1 = (struct s_1426cb5a0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626a570 *)((struct class_14626a570 *)v1))->ctor();
        v1->f0x130_8 = this->f0x130_8;
        v1->f0x131_8 = this->f0x131_8;
        v1->f0x132_8 = this->f0x132_8;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
