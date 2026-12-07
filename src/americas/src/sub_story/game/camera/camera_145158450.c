#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145158450.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_140283410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea2d70.h"

void sub_145158450(void)
{
    uint64_t v1, v3;
    uint16_t v2;
    void *v4;
    int32_t v5, v9;
    uint32_t v6, v8;
    struct s_145158450_32 *v7;

    v1 = sub_1405d65d0();
    v2 = *(uint16_u *)&g_14a951d10;
    *(uint32_u *)&g_146ab35c4 = (uint8_t)v1 == 0 ? (uint32_t)50 : 0x7fffffff;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_147f0dcac;
    v4 = *(ptr_u *)&g_14a951d08;
    v5 = (v2 < 50 ? (uint32_t)v2 : 50) + 1;
    do {
        v6 = v3 + 1;
        *(uint32_u *)&g_147f0dcac = v6;
        v7 = *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3));
        if (v7->f0xee_8 != 1 || v7->f0x110_8 != 0) {
            v8 = v6;
        } else {
            sub_1451584f0(v7);
            v8 = *(uint32_u *)&g_147f0dcac;
            v4 = *(ptr_u *)&g_14a951d08;
        }
        if ((int32_t)v8 >= v2) {
            *(uint32_u *)&g_147f0dcac = 0;
            v8 = 0;
        }
        v9 = v5 - 1;
        v3 = v8;
        v5 = v9;
    } while (v5 > 1);
    return;
}

void sub_1451584f0(struct s_1451584f0_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint64_t v3;
    uint32_t local_c;

    if (a1->f0xed_8 != 1) {
        return;
    }
    sub_144ea2e10(a1);
    v1 = a1->f0x113_8;
    v2 = ((*(int32_u *)&g_146ab35c4 < 1) & v1) != 0;
    if (v2 || (v1 & 1) == 0) {
        if (v2) {
            return;
        }
        local_c = 0x7fffffff;
        v3 = (v1 & 1) == 0 ? (uint64_t)&local_c : (uint64_t)&g_146ab35c4;
    } else {
        v3 = (uint64_t)&g_146ab35c4;
    }
    sub_140283410(a1, v3);
    return;
}
