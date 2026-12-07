#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456e0d90.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"

uint64_t class_14655d0b0::vf3(void *a2)
{
    return ((uint64_t)(this->sub_1456e0da0(a2)));
}

struct class_14655d0b0 *class_14655d0b0::sub_1456e0da0(void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = VCALL(a2, 2)(a2);
    if ((uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)) {
        v2 = *(v256_u *)(((char *)(a2)) + 8);
        *(v256_u *)(((char *)((void *)this)) + 25) = *(v256_u *)(((char *)(a2)) + 25);
        *(v256_u *)(((char *)((void *)this)) + 8) = v2;
    }
    return this;
}
