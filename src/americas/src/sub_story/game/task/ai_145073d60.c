#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145073d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145073d60(struct s_145073d60_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_145073d60_37 *v3;
    uint32_t v4, v5;
    uint8_t local_1e8[464];

    sub_145071840(local_1e8);
    *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[108] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[140] = 1000;
    *(uint64_u *)&local_1e8[144] = 0xbf800000bf800000;
    *(uint64_u *)&local_1e8[168] = 0;
    *(uint128_u *)&local_1e8[152] = 0;
    *(uint8_t *)&local_1e8[176] = 1;
    *(uint32_u *)&local_1e8[180] = 0xbf800000;
    *(uint64_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[248] = 0;
    *(uint128_u *)&local_1e8[184] = 0;
    *(uint32_u *)&local_1e8[200] = 0;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint8_t *)&local_1e8[240] = 0;
    *(uint64_u *)&local_1e8[256] = 0xbf8000003f800000;
    *(uint64_u *)&local_1e8[264] = 0;
    *(uint64_u *)&local_1e8[272] = 0xbf80000000000000;
    *(uint32_u *)&local_1e8[280] = 0xbf800000;
    *(v256_u *)&local_1e8[296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[284] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_1e8[328] = 0;
    }
    *(uint64_u *)&local_1e8[336] = 0;
    *(uint32_u *)&local_1e8[344] = 0;
    *(uint8_t *)&local_1e8[348] = 0;
    *(uint128_t *)&local_1e8[352] = 0;
    *(uint128_u *)&local_1e8[363] = 0;
    *(uint8_t *)&local_1e8[379] = 1;
    *(uint64_u *)&local_1e8[380] = 0xbf80000000000000;
    *(uint32_u *)&local_1e8[388] = 0;
    *(uint8_t *)&local_1e8[392] = 0;
    *(uint64_u *)&local_1e8[396] = 0;
    *(uint128_t *)&local_1e8[416] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint64_u *)&local_1e8[432] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint64_u *)&local_1e8[440] = 0;
    }
    *(uint128_t *)&local_1e8[448] = 0;
    sub_145071950(a2, a1, local_1e8, 0);
    if ((uint8_t)sub_145074090(a1, 0) != 0 && *(uint8_t *)&local_1e8[176] == 0) {
        if (*(uint8_t *)&local_1e8[175] != 1 || *(uint8_t *)&local_1e8[363] == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 90))(a1)   == 0) {
                sub_145071950(a2, a1, local_1e8, 1);
                if (*(uint8_t *)&local_1e8[176] == 0 && *(uint8_t *)&local_1e8[175] == 0) {
                    sub_1401ae630(a1, 15);
                    goto L_b13;
                }
            }
        }
    }
    if (a1->f0x78_32 != 1 && (a1->f0x8f_8 & 2) != 0) {
        sub_1401ae630(a1, 873);
    }
    a1->f0x88_8 = a1->f0x88_8 | 8;
L_b13:
    v3 = *(ptr_u *)&local_1e8[72];
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return;
}
