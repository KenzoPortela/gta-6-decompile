#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140878850.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void class_1463ce850__vf23(uint64_t a1, struct s_140878850_1 *a2)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a2->f0x228_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        VCALL(a2, 0)(a2, 1); return;
    }
    return;
}
