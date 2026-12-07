#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14308c650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/control/control_140bb9ef0.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

void sub_14308c650(struct s_14308c650_0 *a1, struct s_1418d1ff0_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_14308c650_32 *v3;
    uint64_t local_30;
    uint64_t local_28;

    if ((a1->f0x20a_8 & 4) != 0) {
        return;
    }
    sub_140bb9ef0(a1->f0xd0_64, (uint8_t)a1->f0xfc_32, &local_28);
    v1 = local_28;
    if (v1 == 0) {
        return;
    }
    sub_140a09d40(a1, &local_30);
    if (local_30 == v1) {
        return;
    }
    if (a1->f0x138_64 == 0) {
        return;
    }
    if ((uint8_t)sub_144fc59d0((void *)a1 + 312) == 0) {
        return;
    }
    v2 = a1->f0x15c_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
        v5 = a1->f0x208_64;
        if ((v5 >> 20) & 1) {
            sub_1418d1ff0(a1, a2, 0, 0);
            v5 = a1->f0x208_64;
        }
        a1->f0x4_32 = 0;
        a1->f0x208_64 = v5 | 0x1c0000;
        sub_1430685c0(a1, a2, 0, 0);
    }
    return;
}
