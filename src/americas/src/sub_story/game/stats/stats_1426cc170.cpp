#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cc170.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8eb0.h"

struct class_14625f200 *class_14625f200::vf140()
{
    struct s_1426cc170_16 *v1;

    v1 = (struct s_1426cc170_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625f200 *)((struct class_14625f200 *)v1))->ctor();
        v1->f0x130_32 = this->f0x130_32;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
