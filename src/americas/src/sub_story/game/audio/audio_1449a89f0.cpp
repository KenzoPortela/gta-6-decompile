#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1449a89f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/camera/camera_14180ccd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_1451c2a40.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457c7150.h"
#include "americas/src/sub_story/game/audio/audio_145c0fc90.h"
#include "americas/src/sub_story/game/task/ai_145e880e0.h"

int8_t sub_1449a89f0(struct class_1466bf8f0 *a1, struct s_1449a89f0_1 *a2, uint8_t a3)
{
    uint16_t v1;
    void *v2, *v10;
    struct s_1449a89f0_33 *v3;
    bool v4;
    uint32_t v5, v6, v7, v11, v12;
    uint64_t v8, v14, v19, v20;
    uint8_t v9;
    uint128_t v13, v15, v16, v21, v22;
    struct s_1449a89f0_39 *v17;
    struct s_1410e2e00_0 *v18;
    struct s_1449a89f0_36 *v23;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[120];
    uint8_t local_198[120];

    v1 = a1->f0x512_16;
    if (((uint8_t)v1 & 1) != 0) {
        return 1;
    }
    a1->f0x512_16 = ((uint32_t)v1 & 0xffffffee) + 1;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_198);
    v2 = ((char *)((void *)a1)) + 1360;
    *(uint128_t *)v2 = *(uint128_t *)local_198;
    a1->f0x51c_32 = *(uint32_u *)&g_14abbef40;
    v3 = (struct s_1449a89f0_33 *)((struct class_1466bf8f0 *)(a1))->vf132();
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v6 = v3->f0x11c_32;
        if (v6 != 0) {
            v5 = v6;
        } else {
            sub_14522a010(v3);
            v5 = v3->f0x11c_32;
        }
    }
    a1->f0x518_32 = v5;
    v7 = a2->f0x9c_32;
    v8 = sub_144e24670(v7);
    if ((a1->f0x142_8 & 0x20) != 0) {
        v9 = 1;
    } else {
        v9 = (*(uint8_t *)(sub_144fe39f0(v7) + 96) & 2) >> 1;
    }
    v10 = (void *)(v8 + 1488);
    if (!v4) {
        if ((v9 | ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) ^ 1)) != 1) {
            sub_140e51380(((struct s_14000e2a0_36 *)(local_198)));
            if ((uint8_t)sub_145c0fc90(a1, a2, ((struct s_14000e2a0_36 *)(v10)), v3, ((uint64_t)(local_198))) != 0) {
                if ((a1->f0x510_8 & 8) != 0) {
                    v11 = a1->f0x512_16;
                } else {
                    sub_1406481d0(((struct class_146544240 *)(sub_144e24670(a2->f0x9c_32))), ((struct s_14000e2a0_36 *)(local_198)));
                    sub_1451c2a40(((struct class_1463cd390 *)(a1->f0x508_64)), a2, ((struct s_14000e2a0_36 *)(local_198)), 0, 0, 0, 0);
                    v11 = (uint32_t)a1->f0x512_16 | 0x400;
                }
                v12 = v11 & 0xfffe;
                a1->f0x512_16 = v12;
                return 1;
            }
            if (a3 != 0) {
                a1->f0x512_8 = a1->f0x512_8 & 0xfe;
                return 0;
            }
            sub_145e880e0(a1, local_218, a2, ((struct s_14038d1f0_33 *)(v10)));
            v13 = *(uint128_t *)v2;
            sub_144fe3470(&local_238, a2, 1);
            v14 = sub_14180bcd0(a1, a2);
            v15 = local_238;
            VCALL(a2, 142)(a2, &local_248, (a1->f0x140_32 >> 10) & 1);
            v16 = local_248;
            *(uint128_t *)&local_218[16] = v13;
            *(uint128_t *)&local_218[32] = v16;
            *(uint128_t *)&local_218[48] = v15;
            *(uint64_u *)&local_218[64] = v14;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(v256_u *)&local_218[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_218[116] = 1;
            *(uint32_u *)&local_218[72] = 0x3fff;
            v17 = (struct s_1449a89f0_39 *)sub_144e24670(a2->f0x9c_32);
            if (v17 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_218[72] = v17->f0xe88_32;
            }
            *(uint32_u *)&local_218[112] = *(uint32_u *)(g_1461832c0 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x40000) << 2));
            v18 = ((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592));
            v19 = (uint64_t)local_218;
            sub_1410e2e00(v18, ((struct s_1410e2e00_1 *)(v19)));
            return 1;
        }
    }
    if (a3 == 0) {
        sub_145e880e0(a1, local_198, a2, ((struct s_14038d1f0_33 *)(v10)));
        sub_144fe3470(local_218, a2, 1);
        v20 = sub_14180bcd0(a1, a2);
        v21 = *(uint128_t *)local_218;
        VCALL(a2, 142)(a2, &local_228, (a1->f0x140_32 >> 10) & 1);
        v22 = local_228;
        *(uint128_t *)&local_198[16] = *(uint128_t *)v2;
        *(uint128_t *)&local_198[32] = v22;
        *(uint128_t *)&local_198[48] = v21;
        *(uint64_u *)&local_198[64] = v20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)&local_198[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[116] = 1;
        *(uint32_u *)&local_198[72] = 0x3fff;
        *(uint32_u *)&local_198[112] = *(uint32_u *)(g_1461832c0 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x40000) << 2));
        v23 = (struct s_1449a89f0_36 *)sub_144e24670(a2->f0x9c_32);
        if (v23 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_198[72] = v23->f0xe88_32;
        }
        sub_1457c7150(a1, local_198);
        v18 = ((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 592));
        v19 = (uint64_t)local_198;
        sub_1410e2e00(v18, ((struct s_1410e2e00_1 *)(v19)));
        return 1;
    }
    a1->f0x512_8 = a1->f0x512_8 & 0xfe;
    return 0;
}
