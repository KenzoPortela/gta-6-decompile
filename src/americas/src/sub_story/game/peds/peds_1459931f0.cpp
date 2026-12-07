#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459931f0.h"
#include "americas/src/sub_story/game/scene/scene_143094160.h"
#include "americas/src/sub_story/game/scene/scene_143094170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14586df80.h"

struct class_1463c9050 *sub_1459931f0(void)
{
    struct class_1463c9050 *v1;

    v1 = (struct class_1463c9050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463c9050 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c9050 *class_1463c9050::ctor()
{
    ((struct class_1463c9000 *)((struct class_1463c9000 *)this))->ctor();
    this->vt = ((struct class_1463c9050_vtbl *)((void *)&g_1463c9050));
    this->f0x18_32 = 0x400ccccd;
    return this;
}
