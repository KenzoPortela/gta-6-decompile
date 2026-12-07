#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399da60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/peds/peds_14399dc60.h"
#include "americas/src/sub_story/game/peds/peds_14399dc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14399da60(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_14399da60_34 *v3, *v5;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_14399dc60;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141c86590(local_30, a2, 0);
    sub_141c864b0();
    sub_1412ec180(231, 0, 0);
    if (a3 != NULL) {
        sub_141902fd0(a3, 1);
    }
    *(uint64_u *)a1 = sub_1412ec1f0();
    sub_1412ec180(74, 1, 0);
    sub_1412ec180(78, 1, 0);
    sub_1412ec180(54, 1, 0);
    sub_1412ec180(69, 0, 0);
    sub_1412ec180(101, 1, 0);
    sub_1412ec180(146, 1, 0);
    sub_1412ec180(164, 0, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(272, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(289, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(294, 1, 0);
    sub_1412ec180(180, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(188, 1, 0);
    v1 = sub_1412ec1f0() + 217;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_14399da60_34 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_14399dc70;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    return;
}
