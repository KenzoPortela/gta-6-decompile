#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444dfc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/system/system_1444dfce0.h"

void sub_1444dfc50(struct s_1437c0880_1 *a1)
{
    struct s_1444dfc50_32 *v1;
    struct s_141a5f680_1 *v2;
    uint128_t local_88;
    uint8_t local_70[101];

    sub_1437c0880(local_70, a1);
    *(uint32_u *)&local_70[64] = *(uint32_u *)&local_70[64] | 0x22000;
    v1 = *(ptr_u *)&local_70[80];
    if (v1 != NULL) {
        if (v1->f0x30_8 == 2) {
            *(uint8_t *)&local_70[100] = *(uint8_t *)&local_70[100] | 2;
        }
    }
    v2 = (struct s_141a5f680_1 *)sub_1444dfce0(local_70);
    if (v2 != NULL) {
        local_88 = *(uint128_u *)local_70;
        sub_141a5f680(&local_88, v2, 159, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}
