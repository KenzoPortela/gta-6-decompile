#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450714c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee34a0.h"

int32_t sub_1450714c0(struct s_1450714c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v9, v11, v12;
    uint8_t v6;
    uint16_t v7;
    struct s_1450714c0_37 *v8;
    struct s_1450714c0_38 *v10;
    uint64_t local_200;
    uint8_t local_1f8[464];

    sub_145071840(local_1f8);
    *(v256_u *)&local_1f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[108] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[140] = 1000;
    *(uint64_u *)&local_1f8[144] = 0xbf800000bf800000;
    *(uint64_u *)&local_1f8[168] = 0;
    *(uint128_u *)&local_1f8[152] = 0;
    *(uint8_t *)&local_1f8[176] = 1;
    *(uint32_u *)&local_1f8[180] = 0xbf800000;
    *(uint64_u *)&local_1f8[208] = 0;
    *(uint64_u *)&local_1f8[248] = 0;
    *(uint128_u *)&local_1f8[184] = 0;
    *(uint32_u *)&local_1f8[200] = 0;
    *(uint128_t *)&local_1f8[224] = 0;
    *(uint8_t *)&local_1f8[240] = 0;
    *(uint64_u *)&local_1f8[256] = 0xbf8000003f800000;
    *(uint64_u *)&local_1f8[264] = 0;
    *(uint64_u *)&local_1f8[272] = 0xbf80000000000000;
    *(uint32_u *)&local_1f8[280] = 0xbf800000;
    *(v256_u *)&local_1f8[296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[284] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_1f8[328] = 0;
    }
    *(uint64_u *)&local_1f8[336] = 0;
    *(uint32_u *)&local_1f8[344] = 0;
    *(uint8_t *)&local_1f8[348] = 0;
    *(uint128_t *)&local_1f8[352] = 0;
    *(uint128_u *)&local_1f8[363] = 0;
    *(uint8_t *)&local_1f8[379] = 1;
    *(uint64_u *)&local_1f8[380] = 0xbf80000000000000;
    *(uint32_u *)&local_1f8[388] = 0;
    *(uint8_t *)&local_1f8[392] = 0;
    *(uint64_u *)&local_1f8[396] = 0;
    *(uint128_t *)&local_1f8[416] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint64_u *)&local_1f8[432] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint64_u *)&local_1f8[440] = 0;
    }
    *(uint128_t *)&local_1f8[448] = 0;
    sub_145071950(a2, a1, local_1f8, 0);
    v3 = *(uint64_u *)(a1->f0x0_64 + 904);
    if (v3 != (uint64_t)sub_145ee34a0) {
        if (v3 != (uint64_t)class_1464a6520__vf113) {
            v4 = ((fn_t)v3)(a1);
        } else {
            v4 = class_1464a6520__vf113((struct class_1464a6520 *)a1);
        }
        if ((uint8_t)v4 != 0) {
            v5 = 0;
            goto L_b19;
        }
    } else if ((a1->f0xd8_8 & 4) != 0) {
        v5 = 0;
        goto L_b19;
    }
    if ((*(uint8_t *)&local_1f8[433] & 4) != 0) {
        v5 = 0;
    } else if ((a1->f0x88_8 & 0x40) == 0 || (a1->f0x8d_8 & 0x20) != 0) {
        if ((a1->f0xdc_8 & 0x10) == 0) {
            v5 = 0;
        } else {
            v6 = a1->f0x2ea_8;
            if (v6 == 0) {
                v5 = 0;
            } else {
                v7 = a1->f0x2e8_16;
                if (v7 == 0) {
                    v5 = 0;
                } else {
                    v8 = (struct s_1450714c0_37 *)sub_145071880();
                    sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_200, v7, v6);
                    v9 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_1452d2970(sub_14501bc50(local_200), 0, 0.5f, v9) != 0) {
                        *(uint32_u *)a3 = 553;
                        v5 = ((uint64_t)&local_200 & 0xffffffffffffff00) | 1;
                    } else {
                        v5 = 0;
                    }
                }
            }
        }
    } else {
        v5 = 0;
    }
L_b19:
    v10 = *(ptr_u *)&local_1f8[72];
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    return v5;
}
