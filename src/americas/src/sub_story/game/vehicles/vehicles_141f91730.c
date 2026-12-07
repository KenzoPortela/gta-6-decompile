#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f91730(struct s_141f91730_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v12;
    void *v2, *v6, *v10;
    struct s_141f91730_34 *v3, *v7, *v11;
    uint64_t local_28;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)v2;
        local_28 = v1;
        sub_1452b8c20(v3->f0x12a8_64, 1, &local_28, 0, 1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = v3->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v4 == 1) {
            *(uint8_t *)v4 = 0;
        }
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(ptr_u *)v6;
        local_28 = v5;
        sub_1452b8c20(v7->f0x12a8_64, 1, &local_28, 0, 1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = v7->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v8 == 1) {
            *(uint8_t *)v8 = 0;
        }
    }
    v9 = a1->f0x10_64;
    if (v9 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = *(ptr_u *)v10;
    local_28 = v9;
    sub_1452b8c20(v11->f0x12a8_64, 1, &local_28, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = v11->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v12 == 1) {
        *(uint8_t *)v12 = 0;
    }
    return;
}
