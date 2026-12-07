#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142565b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_142565b20(struct s_142565b20_0 *a1)
{
    uint64_t v1;
    uint64_t local_48;
    uint8_t local_40[22];
    uint8_t local_28[22];

    if (sub_1450ab0d0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)local_28 = 0;
        *(uint16_u *)&local_28[4] = 257;
        *(uint64_u *)&local_28[6] = 0;
        *(uint8_t *)&local_28[14] = 1;
        local_48 = (uint64_t)a1;
        *(uint32_u *)&local_28[15] = 0;
        *(uint16_u *)&local_28[19] = 0;
        *(uint8_t *)&local_28[21] = 1;
        v1 = sub_142565bc0(&local_48, local_28);
        if (v1 == 0) {
            *(uint64_u *)local_40 = 0x10100000000;
            *(uint16_u *)&local_40[8] = 256;
            *(uint32_u *)&local_40[10] = 0;
            *(uint8_t *)&local_40[14] = 1;
            *(uint32_u *)&local_40[15] = 0;
            *(uint16_u *)&local_40[19] = 0;
            *(uint8_t *)&local_40[21] = 1;
            v1 = sub_142565bc0(&local_48, local_40);
        }
    }
    return (void *)v1;
}

uint64_t sub_142565bc0(void *a1, void *a2)
{
    struct s_142565bc0_39 *v1;
    uint64_t v2, v6, v7, v8;
    struct s_142565bc0_35 *v3;
    struct s_142565bc0_36 *v4;
    struct s_142565bc0_37 *v5;
    uint8_t local_218[16];
    uint8_t local_208[31];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    *(uint32_u *)local_218 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_218[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_218[4] = 0xffffffff;
    }
    *(uint64_u *)&local_218[8] = 0xffffffff;
    sub_144f97310(local_208, sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)a1 + 156)), local_218, 0);
    sub_1400fb230(local_208, local_168);
    v2 = *(uint64_u *)&local_1e9[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_168, local_208);
    sub_1400fb0d0(local_168, local_c8);
    for (;;) {
        if ((uint8_t)sub_144f97150(local_208, local_c8) == 0) {
            v3 = NULL;
            break;
        }
        v3 = (struct s_142565bc0_35 *)sub_144f97140(local_208);
        v4 = (struct s_142565bc0_36 *)v3->f0x78_64;
        if (v4 == NULL) {
            v5 = *(ptr_u *)40;
        } else {
            v5 = (struct s_142565bc0_37 *)v4->f0x28_64;
            if (*(int32_u *)(v5->f0x10_64 + 56) <= -1) goto continue_b12;
        }
        if ((*(uint8_t *)(v5->f0x10_64 + 861) & 0x40) != 0) {
            if ((uint8_t)sub_140a48530(*(uint64_u *)a1, v3, a2) != 0) break;
        }
    continue_b12:
        sub_144f97160(local_208);
    }
    v6 = *(uint64_u *)&local_a9[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_1e9[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_149[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    return (uint64_t)v3;
}
