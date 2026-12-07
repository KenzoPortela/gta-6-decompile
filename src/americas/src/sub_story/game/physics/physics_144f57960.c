#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"

void *sub_144f57960(struct s_144f57960_0 *a1, uint32_t a2)
{
    struct s_144f57960_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if ((a1->f0x3fd_8 & 4) == 0) {
        return NULL;
    }
    v1 = (struct s_144f57960_32 *)a1->f0x118_64;
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = 0;
    while (*(uint32_u *)(v3 + (v4 << 2)) != a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return NULL;
        }
    }
    return *(ptr_u *)(a1->f0x128_64 + (v4 << 3));
}
