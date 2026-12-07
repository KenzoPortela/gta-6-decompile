#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78020.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/physics/physics_14213ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a781f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_144a78020(void)
{
    return *(uint8_t *)&g_14a172bfd;
}

void sub_144a78030(void *a1, uint64_t a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v7, v9, v11;
    struct s_144a78030_33 *v3, *v5;
    struct s_144a78030_36 *v8, *v10;
    uint8_t local_61[1];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_61;
    *(ptr_u *)&local_40[8] = (void *)sub_144a781d0;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x6031a047, 0);
    sub_1413ec8b0(a1, 1);
    sub_1413ec8b0(a2, 1);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_144a78030_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_144a781e0;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v6 = sub_1412ec1f0() + 217;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_144a781f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x38b83bd5, 0);
    sub_141902fd0(v1, 1);
    v7 = sub_1412ec1f0() + 232;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_144a78030_36 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_144a781e0;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    v11 = sub_1412ec1f0() + 217;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
    return;
}

int8_t sub_144a781d0(void)
{
    sub_14213ad90();
    return 1;
}

int8_t sub_144a781e0(void)
{
    return sub_144a78020();
}
