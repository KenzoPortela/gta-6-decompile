#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a5640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_143f93c60.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/network/network_145229930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420a5640(struct s_1420a5640_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1420a5640_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
        sub_144e99140(sub_143f93c60, a1, (uint16_t)a2); return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_145229930(*(uint32_u *)(v2 + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(a1->f0x18_64 + 16, local_1c, a3);
            }
        }
    }
    return;
}
