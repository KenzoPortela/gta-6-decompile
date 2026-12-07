#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a7e0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/stats/stats_1403504d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t class_146397350::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 < 3120) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146397350;
            memcpy(((char *)((void *)a2)) + 64, ((char *)((void *)this)) + 64, 3052);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}
