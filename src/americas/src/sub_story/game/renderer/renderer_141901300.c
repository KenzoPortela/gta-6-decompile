#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141901300.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void sub_141901300(struct s_141901300_0 *a1, uint8_t a2)
{
    struct s_141901300_34 *v1;
    struct class_1463ce850 *v2;
    uint64_t v3;
    uint64_t local_48;
    uint8_t local_40[45];

    if (a2 != 0) {
        return;
    }
    a1->f0x1bc_32 = 0;
    sub_1404a57c0(a1->f0x1c0_64);
    a1->f0x1c0_64 = 0;
    a1->f0x1b8_32 = 0;
    sub_141901400(a1);
    local_48 = (uint64_t)&g_1465e88e0;
    sub_140b7bb80(a1->f0x1e0_64, &local_48, 0);
    v1 = *(ptr_u *)(sub_144f62370(*(uint64_u *)(a1->f0x1e0_64 + 40)) + 144);
    if (v1 != NULL && v1->f0x900_32 == 3) {
        v2 = *(ptr_u *)&g_14a9b1b48;
        v3 = *(uint64_u *)(a1->f0x1e0_64 + 8);
        *(ptr_u *)local_40 = (void *)&g_1465c1168;
        *(uint64_u *)&local_40[8] = v3;
        *(uint32_u *)&local_40[16] = 4;
        *(uint64_u *)&local_40[20] = 0x3f40000000000000;
        *(uint64_u *)&local_40[32] = 0;
        *(uint32_u *)&local_40[40] = 0;
        *(uint8_t *)&local_40[44] = 1;
        v2->vt->vf3(v2, local_40, &g_1465c1168);
    }
    a1->f0x248_8 = 1;
    a1->f0x224_32 = 0;
    return;
}

void sub_141901400(struct s_141901400_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_14069ff60(v2);
            v2 = v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    a1->f0x0_64 = 18;
    return;
}
