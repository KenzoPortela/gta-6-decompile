#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cdeed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/network/network_141a73dd0.h"
#include "americas/src/sub_story/game/animation/animation_142cdedc0.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14635cbe0::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cdeed0_33 *v2;
    void *v5, *v7, *v11;
    uint64_t v6, v10, v12, v13;
    uint8_t v8;
    uint16_t v9;
    struct s_143457be0_0 *v14;
    struct class_1463425e0 *v15;
    uint8_t local_78[72];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    *(uint32_u *)local_78 = 0;
    *(uint128_u *)&local_78[5] = 0;
    *(uint8_t *)&local_78[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_78[24] = 1;
    *(uint8_t *)&local_78[4] = 0;
    *(uint8_t *)&local_78[12] = 1;
    v7 = ((char *)(v5)) + v6;
    v8 = this->f0x38_8;
    *(uint8_t *)&local_78[18] = v8;
    *(uint8_t *)&local_78[19] = v8;
    v9 = this->f0x30_16;
    if (v9 == 0) {
        v10 = sub_141323700(((struct s_1400016d0_33 *)(v7)), this->f0x20_32, ((struct s_14014ede0_33 *)(local_78)));
        if (v10 == 0) {
            return 0;
        }
    } else {
        v11 = (void *)this->f0x28_64;
        v12 = (uint32_t)v9 << 2;
        v13 = 0;
        for (;;) {
            v10 = sub_141323700(((struct s_1400016d0_33 *)(v7)), *(uint32_u *)(((char *)(v11)) + v13), ((struct s_14014ede0_33 *)(local_78)));
            if (v10 != 0) break;
            v13 = v13 + 4;
            if (v12 == v13) {
                return 0;
            }
        }
    }
    v14 = (struct s_143457be0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v7)) + 156)) + 1616))), 361);
    if (v14 == NULL) {
        *(uint32_u *)&local_78[16] = 1;
        *(uint8_t *)&local_78[20] = 0;
        *(uint8_t *)&local_78[22] = 0;
        *(uint64_u *)&local_78[24] = 0x300000002;
        *(uint32_u *)&local_78[32] = 0;
        *(uint8_t *)&local_78[36] = 0;
        *(uint16_u *)&local_78[37] = 257;
        *(uint32_u *)&local_78[39] = 0;
        *(uint16_u *)&local_78[43] = 0;
        *(uint128_t *)&local_78[48] = 0;
        *(uint64_u *)&local_78[64] = 0;
        *(uint128_t *)local_78 = *(uint128_u *)(v10 + 32);
        *(uint8_t *)&local_78[21] = this->f0x39_8;
        v15 = (struct class_1463425e0 *)sub_141a73dd0(((struct s_1400016d0_33 *)(v7)), ((struct s_141a73dd0_1 *)(local_78)));
        return (uint64_t)v15;
    }
    *(uint128_u *)(((char *)((void *)v14)) + 1104) = *(uint128_u *)(v10 + 32);
    sub_143457be0(v14, this->f0x39_8);
    return 0;
}
