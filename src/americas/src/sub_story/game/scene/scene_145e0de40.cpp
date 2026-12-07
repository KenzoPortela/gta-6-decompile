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
    v1 = ((char *)((void *)this)) + 2240;
    v2 = ((uint64_t)(sub_140dab810(((struct class_1465e5e40 *)(this)))));
    return sub_140dab850(((struct s_14001ae10_0 *)(v1)), ((struct s_14001b040_33 *)(((char *)((void *)this)) + 16)), ((char *)((void *)this)) + 8288, a2, ((uint64_t)(((char *)((void *)this)) + 704)), ((uint64_t)(((char *)((void *)this)) + 720)), ((uint64_t)(((char *)((void *)this)) + 736)), ((uint64_t)(((char *)((void *)this)) + 2448)), v2);
}
