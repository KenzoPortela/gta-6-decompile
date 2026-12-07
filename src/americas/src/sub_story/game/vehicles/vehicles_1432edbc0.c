#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edbc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"

void sub_1432edbc0(struct s_1432edbc0_0 *a1, uint32_t a2, struct s_14120e440_2 *a3, struct s_14120ea30_0 *a4)
{
    struct s_1432edbc0_32 *v1;
    uint32_t v2;
    struct s_1432edbc0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1432edbc0_32 *)a1->f0x10_64;
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1432edbc0_33 *)v1->f0x38_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    while (v3->f0x0_32 != a2) {
        if (v4 == 24) {
            return;
        }
        v3 = (void *)v3 + 24;
        v4 = v4 - 24;
    }
    sub_14120e440(a1, v3, a3, a4);
    sub_1412102a0(a1, a3, a4); return;
}
