#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145850960.h"
#include "americas/src/sub_story/game/peds/peds_1417138f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b7130 *sub_145850960(void)
{
    struct class_1463b7130 *v1;

    v1 = (struct class_1463b7130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463b7130 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b7130 *class_1463b7130::ctor()
{
    this->vt = ((struct class_1463b7130_vtbl *)((void *)&g_1463b7130));
    this->f0x8_32 = 0;
    return this;
}
