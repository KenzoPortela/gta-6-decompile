#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145591060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

void sub_145591060(struct s_145591060_0 *a1)
{
    struct s_145591060_32 *v1;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint8_t v4;
    uint64_t v5, v6;
    uint32_t v7, v8, v9;
    uint32_t local_44;
    uint8_t local_40[20];

    sub_1450864d0((void *)a1 + 24, &local_44);
    v1 = (struct s_145591060_32 *)sub_145086440(local_44, local_40, 230);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    if ((uint8_t)sub_145412a40(local_40, (uint64_t)v1->f0x18_32 | 0xffffffff00000000) == 0) {
        return;
    }
    v2 = *(ptr_u *)local_40;
    v3 = (uint32_t)sub_145352f90(v2);
    if (v3 < 1 || v2 == NULL) {
        v4 = 0;
        a1->f0x29_8 = v4;
        return;
    }
    v5 = 0;
    v6 = (uint32_t)(v3 - 1);
    for (;;) {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = (uint32_t)sub_145352f70(v2, v7);
        if (v8 < 0x6e24e5b7) {
            v5 = v7 + 1;
        } else {
            if (v8 == 0x6e24e5b7) {
                sub_1451e3fc0(&local_44, v2, v7);
                v9 = local_44;
                if (v9 + 2 <= 2) break;
                v4 = v9 != *(uint32_u *)&g_149e2d230;
                a1->f0x29_8 = v4;
                return;
            }
            v6 = v7 - 1;
        }
        if ((int32_t)v5 > (int32_t)v6) break;
    }
    v4 = 0;
    a1->f0x29_8 = v4;
    return;
}
