#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f8940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c8f70 *sub_1418f8940(void)
{
    struct class_1463c8f70 *v1;

    v1 = (struct class_1463c8f70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_1463c8f70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c8f70 *class_1463c8f70::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463c8f70_vtbl *)((void *)&g_1463c8f70));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
