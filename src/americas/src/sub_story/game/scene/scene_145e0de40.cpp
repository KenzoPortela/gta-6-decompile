#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e0de40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"

int8_t class_1465e5ec0::vf1(struct s_14001de10_33 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf1(a2);
    v1 = (void *)this + 2240;
    v2 = sub_140dab810(this);
    return sub_140dab850(v1, (void *)this + 16, (void *)this + 8288, a2, (void *)this + 704, (void *)this + 720, (void *)this + 736, (void *)this + 2448, v2);
}
