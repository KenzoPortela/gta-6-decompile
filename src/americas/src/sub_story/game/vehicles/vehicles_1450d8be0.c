#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d8be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1450d8be0(struct s_1450d8be0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v10, v12, v14, v15;
    void *v2, *v11;
    bool v5;
    uint64_t v7, v9, v13;

    v1 = a1->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v2 = (void *)&g_14abce29c;
        } else {
            v2 = *(ptr_u *)&g_14abce2a8;
        }
        v3 = a1->f0x18_32;
        v4 = *(uint32_u *)v2;
        if (((uint8_t)v1 & 1) == 0) {
            v5 = (v3 & 2) == 0;
            v6 = v4 - 1;
            return v6 % (3 - (uint32_t)v5);
        }
        v7 = a1->f0x20_64;
        v8 = (v3 & 2) == 0;
        v9 = 3 - v8;
        v10 = (uint32_t)(v9 + v7 - 1) + ((uint32_t)(v7 >> 32) > v4 ? 2 - v8 : 0);
    } else {
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v11 = (void *)&g_14abce29c;
        } else {
            v11 = *(ptr_u *)&g_14abce2a8;
        }
        v12 = *(uint32_u *)v11;
        if (((uint8_t)v1 & 1) == 0) {
            v5 = (v1 & 2) == 0;
            v6 = v12 - 1;
            return v6 % (3 - (uint32_t)v5);
        }
        v13 = a1->f0x20_64;
        if (((uint8_t)v1 & 2) == 0) {
            v9 = 2;
        } else {
            v9 = 3;
        }
        v14 = v9 - 1;
        if ((uint32_t)(v13 >> 32) <= v12) {
            v15 = 0;
        } else {
            v15 = v14;
        }
        v10 = v14 + (uint32_t)v13 + v15;
    }
    return v10 % (uint32_t)v9;
}
