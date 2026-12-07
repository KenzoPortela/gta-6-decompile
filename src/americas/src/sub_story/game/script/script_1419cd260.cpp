#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cd260.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141095ad0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bcfd0 *sub_1419cd260(void)
{
    struct class_1461bcfd0 *v1;

    v1 = (struct class_1461bcfd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(440, 8);
    if (v1 != NULL) {
        ((struct class_1461bcfd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bcfd0 *class_1461bcfd0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_1461bd0c0;
    this->f0x50_32 = 0;
    this->f0x60_32 = 0;
    this->f0x58_64 = (uint64_t)&g_1461bd0c0;
    this->f0x68_32 = 0;
    this->vt = ((struct class_1461bcfd0_vtbl *)((void *)&g_1461bcfd0));
    this->f0x8_64 = (uint64_t)&g_1461bd068;
    this->f0x10_64 = (uint64_t)&g_1461bd078;
    this->f0x18_64 = (uint64_t)&g_1461bd088;
    this->f0x20_64 = (uint64_t)&g_1461bd098;
    this->f0x28_64 = (uint64_t)&g_1461bd0a8;
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 112)));
    this->f0xa0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 168)))->ctor();
    return this;
}
