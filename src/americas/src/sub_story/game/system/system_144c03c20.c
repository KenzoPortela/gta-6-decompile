#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c03c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_14411b450.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"

void sub_144c03c20(struct s_144c03c20_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v8;
    struct s_144c03c20_32 *v3;
    uint32_t v4, v6, v7;
    struct s_144c03c20_33 *v5;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c03c20_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_14525ef70(v4) == 0) {
        return;
    }
    v5 = (struct s_144c03c20_33 *)sub_1400f7490(v4);
    if (v5 == NULL) {
        return;
    }
    if (a2 <= 0) {
        v6 = (int8_t)v5->f0x40_8;
        v7 = a2 + 1;
        if (v7 != v6) {
            v8 = sub_144db6390((void *)v5 + 64, v6);
            if ((((uint64_t)(sub_144db6390((void *)v5 + 64, v7))) | v8) == 0) {
                sub_14411b450(v5, (uint8_t)v7, 1); return;
            }
        }
    }
    return;
}
