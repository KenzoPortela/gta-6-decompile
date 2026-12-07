#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8a30.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6770.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd230.h"

struct class_1463df048 *class_1463df048::ctor(void *a2)
{
    this->vt = ((struct class_1463df048_vtbl *)((void *)&g_1463df048));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = (uint64_t)a2;
    return this;
}
