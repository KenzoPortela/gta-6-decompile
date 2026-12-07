#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e91e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/peds/peds_141310a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/audio/audio_142e8ad20.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142e91e50(struct s_142e91e50_0 *a1)
{
    struct s_142e91e50_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465283f0 *v10;
    uint8_t local_90[120];

    if (a1->f0x0_64 != 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    a1->f0x0_64 = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465283f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465283f0 *)(v10))->ctor_5();
            *(uint32_u *)(((char *)((void *)v10)) + 32) = 1;
            *(uint64_u *)(((char *)((void *)v10)) + 40) = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 48) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 36) = 1;
            v10->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1466dfc30));
            a1->f0x0_64 = (uint64_t)v10;
            sub_142e8ad20(a1);
            v11 = ((uint64_t)(sub_1450f80c0(0xb905d604)));
            *(uint32_u *)local_90 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v13 = *(uint64_u *)v12;
            if (v13 == 0) {
                *(uint32_u *)local_90 = 0;
            }
            *(uint32_u *)&local_90[4] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(uint64_u *)v12;
            }
            if (v13 == 0) {
                *(uint32_u *)&local_90[4] = 0;
            }
            *(uint32_u *)&local_90[8] = 0;
            *(uint128_u *)&local_90[16] = 0;
            *(uint32_u *)&local_90[32] = 0;
            *(uint64_u *)&local_90[104] = 0;
            *(v256_u *)&local_90[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_90[72] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_90[112] = v11;
            sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(((struct class_1465283f0 *)(a1->f0x0_64)), ((struct s_141043640_1 *)(local_90)), 0, 0, 0, 0, 0, 0))), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
