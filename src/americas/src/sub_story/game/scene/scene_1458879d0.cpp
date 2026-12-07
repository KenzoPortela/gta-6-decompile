#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458879d0.h"
#include "americas/src/sub_story/game/scene/scene_1430945b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c9030 *sub_1458879d0(void)
{
    struct class_1463c9030 *v1;

    v1 = (struct class_1463c9030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463c9030 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c9030 *class_1463c9030::ctor()
{
    this->vt = ((struct class_1463c9030_vtbl *)((void *)&g_1463c9030));
    this->f0x8_32 = 0x400ccccd;
    return this;
}
