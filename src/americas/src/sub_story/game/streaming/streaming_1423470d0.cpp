#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423470d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b4930 *sub_1423470d0(void)
{
    struct class_1461b4930 *v1;

    v1 = (struct class_1461b4930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_1461b4930 *)(v1))->ctor();
    }
    return v1;
}

void sub_142347100(uint64_t a1, struct class_1461b4930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b4930 *)(a2))->ctor(); return;
}

struct class_1461b4930 *class_1461b4930::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b4930_vtbl *)((void *)&g_1461b4930));
    this->f0x8_64 = (uint64_t)&g_1461b49c8;
    this->f0x10_64 = (uint64_t)&g_1461b49d8;
    this->f0x18_64 = (uint64_t)&g_1461b49e8;
    this->f0x20_64 = (uint64_t)&g_1461b49f8;
    this->f0x28_64 = (uint64_t)&g_1461b4a08;
    sub_1405c63f0(((char *)((void *)this)) + 96);
    this->f0x70_8 = 0;
    return this;
}
