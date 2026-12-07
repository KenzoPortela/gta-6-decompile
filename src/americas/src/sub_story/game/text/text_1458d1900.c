#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/text/text_141beb090.h"
#include "americas/src/sub_story/game/text/text_141beb230.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1458d1900(struct s_1458d1900_0 *a1, struct s_1458d1900_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;
    struct s_1451fcd90_0 *v3;
    uint64_t local_410;
    uint32_t local_408;
    uint8_t local_400[20];
    uint128_t local_3e8;
    uint8_t local_6e[30];

    if (a1->f0x68_64 == 0) {
        return;
    }
    v1 = a5;
    sub_1452b3070(&local_3e8);
    local_3e8 = *(uint128_t *)a3;
    sub_14544b920(&local_3e8, 0xa8a53a92, a4, 1);
    sub_14544b920(&local_3e8, 0xd310321e, v1, 1);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(a2->f0x9c_32, 30)   != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(a1->f0x112_8 != 0 ? (uint32_t)0x7391528a : 0xd429c612, 30,   &v2);
        *(uint32_u *)&local_6e[18] = v2;
        *(uint8_t *)&local_6e[29] = *(uint8_t *)&local_6e[29] | 4;
    }
    *(uint64_u *)local_400 = 0;
    *(uint64_u *)&local_400[8] = 0xffffffff00000000;
    *(uint32_u *)&local_400[16] = 0;
    sub_1453c08a0(local_400, *(uint64_u *)(a1->f0x68_64 + 4));
    v3 = *(ptr_u *)local_400;
    if (v3 != NULL) {
        sub_1451fcd00(v3, *(uint32_u *)&local_400[12], &local_410, 0x86618e11);
        sub_145213ee0(&local_410, &local_408);
        if (local_408 - 1 <= 0xfffffffc) {
            sub_141beb230(a1, local_410, a2, &local_3e8, 1, 0);
        }
    }
    sub_144de1380(local_6e);
    return;
}
