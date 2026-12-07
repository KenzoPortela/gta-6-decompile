#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

uint64_t sub_144f836d0(struct s_144f836d0_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1d_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (uint64_t)a2 + a1->f0x10_64;
    }
    if ((uint32_t)((uint64_t)v1 - 1) <= 4) {
        return *(uint64_u *)(a2 + a1->f0x10_64);
    }
    if (v1 != 6) {
        return 0;
    }
    v2 = a2 + a1->f0x10_64;
    v3 = *(uint64_u *)v2;
    return v3 != 1 ? (uint64_t)v2 + v3 : 0;
}
