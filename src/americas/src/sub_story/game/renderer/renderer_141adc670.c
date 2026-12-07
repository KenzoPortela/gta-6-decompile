#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_14192df70.h"
#include "americas/src/sub_story/game/scene/scene_14213c220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141adc670(void *a1, struct s_141adc670_1 *a2)
{
    uint32_t local_4;

    local_4 = a2->f0x8_32;
    return sub_141adc690(*(uint32_u *)a1, &local_4);
}

uint64_t sub_141adc690(uint32_t a1, void *a2)
{
    struct s_141adc690_32 *v1;
    void *v2, *v3, *v7;
    uint64_t v4, v6;
    struct s_141adc690_33 *v5;
    uint32_t v8;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_140004b40(&g_14a4a0280);
    local_2c = *(uint32_u *)a2;
    sub_14213c220(local_28, a1, &local_2c);
    v1 = *(ptr_u *)&local_28[8];
    if (v1 == NULL) {
        return sub_144d9dab0(&g_14a4a0280);
    }
    if (v1->f0x18_8 == 0) {
        v2 = (void *)v1 + 16;
        sub_1413a4ce0(v2);
        if (v1->f0x14_32 != 0) {
            local_30 = *(uint32_u *)a2;
            sub_14192df70(v2, &local_30);
        }
    }
    v3 = *(ptr_u *)&g_14a4a0278;
    v4 = *(uint32_u *)&g_14a4a0274;
    v5 = v3 + (uint64_t)*(uint32_u *)local_28 * 48 + 48;
    v6 = v4 * 48 + (uint64_t)v3;
    if ((uint64_t)v5 != v6) {
        do {
            v7 = (void *)v5 - 32;
            *(uint64_u *)((void *)v5 - 48) = v5->f0x0_64;
            *(uint32_u *)((void *)v5 - 40) = v5->f0x8_32;
            sub_140d957a0(v7);
            sub_14192d780(v7, (void *)v5 + 16);
            v5 = (void *)v5 + 48;
        } while ((uint64_t)v5 != v6);
        v4 = *(uint32_u *)&g_14a4a0274;
        v3 = *(ptr_u *)&g_14a4a0278;
    }
    v8 = (uint32_t)v4 - 1;
    *(uint32_u *)&g_14a4a0274 = v8;
    sub_140d95680(v3 + (uint64_t)v8 * 48 + 16);
    return sub_144d9dab0(&g_14a4a0280);
}
