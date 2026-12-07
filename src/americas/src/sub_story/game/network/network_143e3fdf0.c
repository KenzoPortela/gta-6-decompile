#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3fdf0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/network/network_144083df0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"

uint64_t sub_143e3fdf0(struct class_146558760 *a1, struct s_144fcd060_0 *a2, void *a3)
{
    uint64_t v1;
    struct s_143e3fdf0_32 *v2;
    struct s_143e3fdf0_33 *v3;

    if (a1->f0x3c_32 == 0) {
        return (uint64_t)a3;
    }
    v1 = 0;
    do {
        v2 = (struct s_143e3fdf0_32 *)sub_144fcd060(a2, *(uint32_u *)(a1->f0x40_64 + (v1 << 2)), 1);
        if (v2 == NULL) break;
        v3 = (struct s_143e3fdf0_33 *)v2->f0x8_64;
        if (v3->f0x1c_8 != 12) break;
        a3 = (void *)sub_144083df0(v3, a3);
        a2 = (struct s_144fcd060_0 *)sub_14019ae30(v3, a3);
        v1 = v1 + 1;
    } while (v1 < a1->f0x3c_32);
    return (uint64_t)a3;
}
