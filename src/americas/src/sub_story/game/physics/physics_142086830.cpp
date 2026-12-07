#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"

struct class_14653d470 *class_14653d470::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_14653d470_vtbl *)((void *)&g_14653d470));
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 128)));
    this->f0x108_16 = 256;
    this->f0x100_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    return this;
}
