#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1419f86d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/script/script_1419cd260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bd1e0 *sub_1419f86d0(void)
{
    struct class_1461bd1e0 *v1;

    v1 = (struct class_1461bd1e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 8);
    if (v1 != NULL) {
        ((struct class_1461bd1e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bd1e0 *class_1461bd1e0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_1461bd0c0;
    this->f0x50_32 = 0;
    this->f0x60_32 = 0;
    this->f0x58_64 = (uint64_t)&g_1461bd0c0;
    this->f0x68_32 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x70_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461bd1e0_vtbl *)((void *)&g_1461bd1e0));
    this->f0x8_64 = (uint64_t)&g_1461bd278;
    this->f0x10_64 = (uint64_t)&g_1461bd288;
    this->f0x18_64 = (uint64_t)&g_1461bd298;
    this->f0x20_64 = (uint64_t)&g_1461bd2a8;
    this->f0x28_64 = (uint64_t)&g_1461bd2b8;
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 136)));
    this->f0xb8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 192)))->ctor();
    return this;
}
