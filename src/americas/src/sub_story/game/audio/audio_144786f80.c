#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144786f80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

uint64_t sub_144786f80(struct s_144786f80_0 *a1, struct s_144786f80_1 *a2)
{
    struct s_144786f80_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144786f80_0 *)a2->f0x48_64;
    if (v1 == a1) {
        return (uint64_t)v1;
    }
    if (a1 != NULL) {
        v2 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
        v1 = (struct s_144786f80_0 *)a2->f0x48_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_144786f80_0 *)VCALL(v1, 0)(v1, 1);
        }
    }
    a2->f0x48_64 = (uint64_t)a1;
    return (uint64_t)v1;
}
