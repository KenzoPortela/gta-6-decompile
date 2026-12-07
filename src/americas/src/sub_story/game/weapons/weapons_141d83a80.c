#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83bb0.h"
#include "americas/src/sub_story/game/scene/scene_141fec290.h"

void sub_141d83a80(struct s_141d83a80_0 *a1, struct s_141fec290_0 *a2, struct s_141d83a80_2 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_141d83a80_32 *v2;
    uint16_t v3, v6;
    struct s_1400ff260_0 *v4;
    struct s_141316e80_0 *v5;
    uint32_t v7, v9;
    struct s_141316e80_0 *v8;
    uint32_t local_48;
    uint32_t local_44;

    sub_1409980c0((void *)a1 + 4760);
    if (a3 == NULL) {
        return;
    }
    v1 = sub_141d83bb0(a4);
    sub_141141a70((void *)a1 + 4760, (uint32_t)v1);
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = v2->f0x168_16;
    v4 = (struct s_1400ff260_0 *)v2->f0x160_64;
    v5 = (struct s_141316e80_0 *)sub_1400ff260(v4, v3, a3->f0x10_32);
    if (v5 == NULL) {
        v6 = v3;
    } else {
        sub_141316e80(v5, &local_44, a2);
        v7 = local_44;
        if (v7 == 0) {
            v6 = v3;
        } else if ((uint8_t)sub_1404deaa0((void *)a1 + 4760, v7) != 0 || a1->f0x129c_32 == a1->f0x1298_32) {
            v6 = v3;
        } else {
            sub_1404dea80((void *)a1 + 4760, v7);
            v4 = (struct s_1400ff260_0 *)v2->f0x160_64;
            v6 = v2->f0x168_16;
        }
    }
    v8 = (struct s_141316e80_0 *)sub_1400ff260(v4, v6, a3->f0x14_32);
    if (v8 == NULL) {
        sub_141141a30((void *)a1 + 4760, 0);
        return;
    }
    sub_141316e80(v8, &local_48, a2);
    v9 = local_48;
    if (v9 != 0) {
        if ((uint8_t)sub_1404deaa0((void *)a1 + 4760, v9) == 0 && a1->f0x129c_32 != a1->f0x1298_32) {
            sub_1404dea80((void *)a1 + 4760, v9);
        }
    }
    sub_141141a30((void *)a1 + 4760, 0);
    return;
}
