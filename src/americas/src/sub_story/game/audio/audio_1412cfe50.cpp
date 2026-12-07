#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cfe50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639ab50 *sub_1412cfe50(uint64_t a1)
{
    struct class_14639ab50 *v1;

    v1 = (struct class_14639ab50 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14639ab50 *)(v1))->ctor(a1);
    }
    return v1;
}

struct class_14639ab50 *class_14639ab50::ctor(uint64_t a2)
{
    this->vt = ((struct class_14639ab50_vtbl *)((void *)&g_14639ab50));
    this->f0x8_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x1f_64 = 0;
    return this;
}
