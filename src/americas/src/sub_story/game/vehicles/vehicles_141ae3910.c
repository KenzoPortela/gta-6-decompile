#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3910.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/weapons/weapons_141508c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"

uint64_t sub_141ae3910(struct s_141ae3910_0 *a1)
{
    struct s_141ae3a30_0 *v1;
    uint64_t v2, v4, v6;
    struct s_141ae3a00_0 *v3;
    struct s_142f2c6b0_0 *v5;

    if (a1->f0x4_32 != 0) {
        v1 = (void *)a1 + 8;
        v2 = 0;
        for (;;) {
            sub_141ae3a30(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
            if (v2 >= a1->f0x4_32) break;
        }
    }
    a1->f0x4_32 = 0;
    if (a1->f0x18c_32 != 0) {
        v3 = (void *)a1 + 400;
        v4 = 0;
        for (;;) {
            sub_141ae3a00(v3);
            v4 = v4 + 1;
            v3 = (void *)v3 + 40;
            if (v4 >= a1->f0x18c_32) break;
        }
    }
    a1->f0x18c_32 = 0;
    if (a1->f0x554_32 != 0) {
        v5 = (void *)a1 + 1368;
        v6 = 0;
        for (;;) {
            sub_142f2c6b0(v5);
            v6 = v6 + 1;
            v5 = (void *)v5 + 8;
            if (v6 >= a1->f0x554_32) break;
        }
    }
    a1->f0x554_32 = 0;
    sub_1409b31f0((void *)a1 + 1376);
    return ((uint64_t (*)(FD_ANYARGS))sub_140b21980)((void *)a1 + 1384);
}
