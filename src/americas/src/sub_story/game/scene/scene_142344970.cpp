#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142344970.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bd840 *sub_142344970(void)
{
    struct class_1461bd840 *v1;

    v1 = (struct class_1461bd840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461bd840 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423449a0(uint64_t a1, struct class_1461bd840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bd840 *)(a2))->ctor(); return;
}

struct class_1461bd840 *class_1461bd840::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461bd840_vtbl *)((void *)&g_1461bd840));
    this->f0x8_64 = (uint64_t)&g_1461bd8d8;
    this->f0x10_64 = (uint64_t)&g_1461bd8e8;
    this->f0x18_64 = (uint64_t)&g_1461bd8f8;
    this->f0x20_64 = (uint64_t)&g_1461bd908;
    this->f0x28_64 = (uint64_t)&g_1461bd918;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 64)), 0, 0);
    return this;
}
