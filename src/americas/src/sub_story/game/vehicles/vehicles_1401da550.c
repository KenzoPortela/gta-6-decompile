#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401acb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_1401da550(void)
{
    void *v1, *v11;
    struct s_1401da550_32 *v2;
    struct s_1401da550_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8, v12;
    uint32_t v9, v14;
    struct s_1401da550_34 *v13;
    uint8_t local_768[32];
    uint8_t local_748[1848];

    if (*(uint8_t *)&g_1471287f4 != 1) {
        sub_1401da720(&g_147129090, 1); return;
    }
    if ((uint8_t)sub_1401acb10() == 0) {
        sub_1401da720(&g_147129090, 1); return;
    }
    v1 = (void *)sub_140b6aec0();
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_147129090;
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14712b5f0;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0xfffffe) {
                *(uint64_u *)&g_147129090 = 0;
                return;
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = v3->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
        v11 = (void *)v3->f0x0_64;
        v2 = v11 + v3->f0x8_32 * (uint32_t)v4;
        v12 = v11 == NULL;
        if (v12 || v3->f0x18_64 == 0) {
            if (v12) {
                *(ptr_u *)&g_147129090 = v2;
                return;
            }
        } else {
            sub_14004c030(v3, v2);
        }
        memset(v2, 0, 3152);
        sub_1421bf5e0(v2);
        v13 = *(ptr_u *)&g_14712b5f0;
        *(ptr_u *)&g_147129090 = v2;
        v14 = ((uint64_t)v2 - v13->f0x0_64) / v13->f0x8_32;
        *(uint64_u *)((void *)v2 + 3096) = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0x7f000000) | v14;
        *(uint8_t *)((void *)v2 + 66) = 1;
        *(uint16_u *)((void *)v2 + 68) = 256;
    }
    v2->f0x4c_8 = ((*(uint8_t *)&g_1492d7ada ^ 1) << 1) + 1;
    v2->f0x20_32 = *(uint32_u *)&g_14684984c;
    sub_1451d17a0(local_748);
    *(uint128_t *)local_768 = *(uint128_t *)(v1 + 240);
    *(uint128_t *)&local_768[16] = *(uint128_u *)(v1 + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
    memcpy(local_748, v1, 1840);
    sub_140770b10(*(uint64_u *)&g_147129090, local_768);
    return;
}
