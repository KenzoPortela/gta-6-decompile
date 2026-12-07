#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5aae0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a5ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a4170 *sub_145b5aae0(void)
{
    struct class_1461a4170 *v1;

    v1 = (struct class_1461a4170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 8);
    if (v1 != NULL) {
        ((struct class_1461a4170 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a4170 *class_1461a4170::ctor()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->ctor();
    this->vt = ((struct class_1461a4170_vtbl *)((void *)&g_1461a4170));
    *(ptr_u *)(((char *)((void *)this)) + 8) = (void *)&g_1461a44c8;
    this->f0x10_64 = (uint64_t)&g_1461a44d8;
    this->f0x18_64 = (uint64_t)&g_1461a44e8;
    this->f0x20_64 = (uint64_t)&g_1461a44f8;
    this->f0x28_64 = (uint64_t)&g_1461a4508;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    return this;
}
