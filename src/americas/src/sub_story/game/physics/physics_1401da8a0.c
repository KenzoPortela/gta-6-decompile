#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401da8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/system/system_144de5b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_1401da8a0(void)
{
    struct s_1401da8a0_32 *v1;
    float v2;
    struct s_1401da8a0_33 *v3;
    struct s_1401da8a0_34 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9, v13;
    uint32_t v10, v15;
    void *v12;
    struct s_1401da8a0_35 *v14;
    uint128_t local_778;
    uint8_t local_768[32];
    uint8_t local_748[1840];

    v1 = (struct s_1401da8a0_32 *)sub_144de5b10();
    if (*(uint8_t *)&g_1471287f7 != 1) {
        sub_1401da720(&g_1471290a8, 1); return;
    }
    if ((uint8_t)sub_143295260() == 0) {
        sub_1401da720(&g_1471290a8, 1); return;
    }
    v2 = v1->f0x6d8_f32;
    if (v2 == 0.0f) {
        sub_1401da720(&g_1471290a8, 1); return;
    }
    v3 = *(ptr_u *)&g_1471290a8;
    if (v3 == NULL) {
        v4 = *(ptr_u *)&g_14712b5f0;
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) {
                *(uint64_u *)&g_1471290a8 = 0;
                return;
            }
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 != v8) {
                v5 = v9 ? v5 : v8;
            } else {
                break;
            }
        }
        v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        v11 = v4->f0x28_64 + v6;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
        v12 = (void *)v4->f0x0_64;
        v3 = v12 + v4->f0x8_32 * (uint32_t)v5;
        v13 = v12 == NULL;
        if (v13 || v4->f0x18_64 == 0) {
            if (v13) {
                *(ptr_u *)&g_1471290a8 = v3;
                return;
            }
        } else {
            sub_14004c030(v4, v3);
        }
        memset(v3, 0, 3152);
        sub_1421bf5e0(v3);
        v14 = *(ptr_u *)&g_14712b5f0;
        *(ptr_u *)&g_1471290a8 = v3;
        v15 = ((uint64_t)v3 - v14->f0x0_64) / v14->f0x8_32;
        *(uint64_u *)((void *)v3 + 3096) = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15;
        *(uint8_t *)((void *)v3 + 77) = 2;
        *(uint64_u *)((void *)v3 + 12) = 0x300001000;
        *(uint16_u *)((void *)v3 + 68) = 256;
    }
    v3->f0x20_32 = *(uint32_u *)&g_14684984c;
    v3->f0x4c_8 = ((*(uint8_t *)&g_147128846 ^ 1) << 1) + 1;
    sub_1451d17a0(local_748);
    sub_144f2b0e0(&local_778);
    *(uint128_t *)local_768 = local_778;
    *(uint128_t *)&local_768[16] = *(uint128_t *)((void *)v1 + 224);
    memcpy(local_748, v1, 1840);
    sub_140770b10(*(uint64_u *)&g_1471290a8, local_768);
    return;
}
