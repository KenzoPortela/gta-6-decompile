#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185d9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c8fb0 *sub_14185d9d0(void)
{
    struct class_1463c8fb0 *v1;

    v1 = (struct class_1463c8fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1463c8fb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c8fb0 *class_1463c8fb0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463c8fb0_vtbl *)((void *)&g_1463c8fb0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_16 = 0;
    return this;
}
