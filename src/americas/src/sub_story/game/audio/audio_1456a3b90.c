#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a3b90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int8_t sub_1456a3b90(struct s_1456a3b90_0 *a1, struct s_1456a3b90_1 *a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = *(uint64_u *)a1->f0x0_64;
    v5 = 0;
    while (*(uint64_u *)(v2 + v5) != v4) {
        v5 = v5 + 8;
        if (v3 == v5) {
            return 0;
        }
    }
    v6 = (void *)a1->f0x8_64;
    *(ptr_u *)v6 = a2;
    return 1;
}
