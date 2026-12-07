#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b70b0.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"
#include "americas/src/sub_story/game/peds/peds_140ecffd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443518b0.h"
#include "americas/src/sub_story/game/peds/peds_1443518c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5da0 *sub_1459b70b0(void)
{
    struct class_1465e5da0 *v1;

    v1 = (struct class_1465e5da0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465e5da0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465e5da0 *class_1465e5da0::ctor()
{
    ((struct class_1465e5d70 *)((struct class_1465e5d70 *)this))->ctor();
    this->vt = ((struct class_1465e5da0_vtbl *)((void *)&g_1465e5da0));
    sub_14062fcb0(((struct s_140070840_0 *)(((char *)((void *)this)) + 16)));
    this->f0x38_16 = 256;
    return this;
}
