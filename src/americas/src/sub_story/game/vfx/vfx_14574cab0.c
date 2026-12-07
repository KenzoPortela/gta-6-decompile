#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574cab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/audio/audio_1412a8630.h"
#include "americas/src/sub_story/game/network/network_1440c8d40.h"
#include "americas/src/sub_story/game/audio/audio_1440c8e40.h"

uint64_t sub_14574cab0(struct s_14574cab0_0 *a1, struct class_1463b4280 *a2)
{
    void *v1;
    uint32_t v2, v3, v4;
    struct s_14574cab0_32 *v5;
    uint8_t local_20[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || a2 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(v1 + 48) != 3) {
        return (uint64_t)v1;
    }
    if (a2->f0x8_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    *(uint16_u *)&local_20[12] = 0;
    *(ptr_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = v2;
    if (a2->f0x24_32 != 0) {
        sub_1440c8d40(a1, local_20);
    }
    v3 = a1->f0x588_32;
    if (v3 == 0) {
        v1 = (void *)sub_1412a8630((void *)a1 + 1408, (void *)a2 + 8, local_20);
        return (uint64_t)v1;
    }
    v4 = a2->f0x8_32;
    v5 = *(ptr_u *)(a1->f0x580_64 + ((uint64_t)(v4 % v3) << 3));
    if (v5 == NULL) {
        v1 = (void *)sub_1412a8630((void *)a1 + 1408, (void *)a2 + 8, local_20);
        return (uint64_t)v1;
    }
    while (v4 != v5->f0x0_32) {
        v5 = (struct s_14574cab0_32 *)v5->f0x18_64;
        if (v5 == NULL) {
            v1 = (void *)sub_1412a8630((void *)a1 + 1408, (void *)a2 + 8, local_20);
            return (uint64_t)v1;
        }
    }
    v1 = (void *)sub_1440c8e40((void *)a1 + 1408, (void *)a2 + 8);
    *(uint128_u *)v1 = *(uint128_u *)local_20;
    return (uint64_t)v1;
}
