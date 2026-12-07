#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ff910.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

uint64_t sub_1441ff910(struct s_1441ff910_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1441ff910_32 *v3;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0x80000000;
    } else {
        v3 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v1 - 1) << 3));
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            v2 = 0x80000000;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
        }
    }
    return v2;
}
