#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c2bf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146674170::vf136(struct s_1400016d0_33 *a2)
{
    uint16_t v1;
    uint128_t v2;
    v256_t v3, v5, v6, v7;
    void *v4;
    uint32_t v8, v9, v10;
    uint32_t local_22c;
    uint8_t local_228[136];
    uint8_t local_198[100];
    uint8_t local_128[136];
    uint8_t local_98[100];

    sub_140c13470(((struct s_140c13470_0 *)(local_228)));
    this->vf147(&local_22c);
    *(uint32_u *)&local_228[56] = local_22c;
    *(uint32_u *)&local_228[124] = 11;
    *(uint32_u *)&local_228[120] = *(uint32_u *)&local_228[120] | 0x280210;
    *(uint8_t *)&local_228[83] = 1;
    *(uint8_t *)&local_228[85] = 1;
    if ((this->f0xd0_32 & 0x3800) != 2048) {
        v1 = this->f0x130_16;
        if (((uint8_t)v1 & 8) == 0) {
            this->f0x130_16 = v1 | 8;
        }
    } else {
        *(uint8_t *)&local_228[80] = 0;
    }
    v2 = *(uint128_u *)&local_228[12];
    v3 = *(v256_u *)&local_228[32];
    v4 = ((char *)((void *)this)) + 816;
    *(uint64_u *)local_128 = *(uint64_u *)local_228;
    *(uint32_u *)&local_128[8] = *(uint32_u *)&local_228[8];
    *(uint128_u *)&local_128[12] = v2;
    *(v256_u *)&local_128[32] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(v256_u *)&local_228[72];
    v6 = *(v256_u *)&local_228[104];
    *(uint64_u *)&local_128[64] = *(uint64_u *)&local_228[64];
    *(v256_u *)&local_128[72] = v5;
    *(v256_u *)&local_128[104] = v6;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(local_198)));
    v7 = *(v256_u *)&local_198[64];
    *(uint32_u *)&local_98[96] = *(uint32_u *)&local_198[96];
    *(v256_u *)&local_98[64] = v7;
    sub_14179b2e0(((struct class_1461f5dd0 *)(v4)), a2, ((struct s_14179b2e0_2 *)(local_128)), 0);
    v8 = this->f0x130_32;
    if ((v8 >> 8) & 1) {
        v9 = v8;
    } else {
        v10 = v8 | 0x100;
        this->f0x130_16 = v10;
        v9 = v10;
    }
    return v9;
}
