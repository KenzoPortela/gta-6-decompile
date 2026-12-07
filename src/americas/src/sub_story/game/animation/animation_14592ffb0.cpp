#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14653f4c8 *sub_14592ffb0(void)
{
    struct class_14653f4c8 *v1;

    v1 = (struct class_14653f4c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14653f4c8 *)(v1))->ctor();
    }
    return v1;
}

struct class_14653f4c8 *class_14653f4c8::ctor()
{
    this->vt = ((struct class_14653f4c8_vtbl *)((void *)&g_14653f4c8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
