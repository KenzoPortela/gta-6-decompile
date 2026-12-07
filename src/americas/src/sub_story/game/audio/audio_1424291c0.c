#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424291c0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

int8_t sub_1424291c0(struct s_1451fcd90_0 *a1, uint32_t a2, uint32_t a3, struct s_1424291c0_3 *a4)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v3, v6;
    uint8_t v7;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_40;

    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (v1 != 0) {
        if (a1 != NULL) {
            v2 = 0;
            v3 = v1 - 1;
            do {
                v4 = (uint32_t)(v2 + v3) >> 1;
                v5 = (uint32_t)sub_1451fcd90(a1, v4);
                if (v5 < a3) {
                    v2 = v4 + 1;
                } else {
                    if (v5 <= a3) {
                        sub_145213f90(local_50, a1, a2, v4);
                        goto L_b10;
                    }
                    v3 = v4 - 1;
                }
            } while ((int32_t)v2 <= (int32_t)v3);
        }
    }
    *(uint64_u *)local_50 = 0xffffffffffffffff;
L_b10:
    a4->f0x0_64 = *(uint64_u *)local_50;
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a4, local_50);
    if (*(uint32_u *)local_50 - 1 > 0xfffffffc) {
        v7 = 0;
    } else {
        *(uint64_u *)local_50 = v6 | 0xffffffff00000000;
        sub_145213ee0(local_50, &local_40);
        v8 = local_40;
        sub_145213ee0(a4, &local_48);
        v7 = v8 != local_48;
    }
    return v7;
}
