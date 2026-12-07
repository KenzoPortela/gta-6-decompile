#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab7050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"

void sub_144ab7050(struct s_144ab7050_0 *a1, struct s_144ab7050_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_144ab7050_32 *v3;
    struct s_144ab7050_33 *v6;
    uint32_t v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144ab7050_32 *)sub_140d35050(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_144ab7050_33 *)sub_1407ba630(local_20);
    if (((v6 == NULL) | (v3 == NULL)) == 0) {
        v7 = v6->f0x9c_32;
        if ((uint8_t)sub_14526c780(v7) != 0) {
            if (sub_144e72cf0(v7) == (uint64_t)v3) {
                sub_143867f10(v3->f0x9c_32, 0); return;
            }
        }
    }
    return;
}
