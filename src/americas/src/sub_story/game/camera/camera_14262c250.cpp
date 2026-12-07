#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262c250.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t class_146203910::vf11(struct class_146203910 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a3 < 64) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_146203910_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_146203910_vtbl *)((void *)&g_146203910));
            *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 32);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}
