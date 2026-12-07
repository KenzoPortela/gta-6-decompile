#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d080.h"

int32_t sub_141d49440(uint64_t a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v8;
    uint8_t v5;
    struct s_144079490_0 *v6;
    uint32_t v9;
    uint8_t local_40[32];

    if ((uint8_t)sub_14031f7a0() == 0) {
        v1 = *(ptr_u *)&g_14abcd240;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            v3 = v1 + 104;
            v4 = NULL;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
        } else {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
            v4 = v3;
        }
        *(uint128_u *)&local_40[8] = *(uint128_u *)(v3 + 8);
        *(ptr_u *)local_40 = (void *)&g_14667d140;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_40[24] = *(uint64_u *)v2;
            if (v5 == 0) {
                sub_1455db994();
            }
        } else {
            *(ptr_u *)&local_40[24] = v4;
        }
        v6 = *(ptr_u *)&g_14abcd240;
        *(uint8_t *)&local_40[19] = *(uint8_t *)&local_40[19] | 4;
        *(ptr_u *)v2 = local_40;
        v7 = sub_145a4d080(v6, "platform:/data/ui/loose/helpDataset_core", a1);
        *(ptr_u *)local_40 = (void *)&g_14667d140;
        v8 = *(uint64_u *)&local_40[24];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v2 = v8;
        v9 = v7;
    } else {
        v9 = 0;
    }
    return v9;
}
