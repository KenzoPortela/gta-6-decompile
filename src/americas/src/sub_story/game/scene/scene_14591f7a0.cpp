#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591f7a0.h"
#include "americas/src/sub_story/game/peds/peds_140a00260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463935a0 *sub_14591f7a0(void)
{
    struct class_1463935a0 *v1;

    v1 = (struct class_1463935a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463935a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463935a0 *class_1463935a0::ctor()
{
    this->vt = ((struct class_1463935a0_vtbl *)((void *)&g_1463935a0));
    this->f0x8_16 = 0;
    return this;
}
