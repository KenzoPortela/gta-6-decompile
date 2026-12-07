#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195e3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/network/network_1417e9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141818950.h"
#include "americas/src/sub_story/game/animation/animation_1419bf4f0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/animation/animation_14205e030.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14195e3e0(struct class_146663950 *a1)
{
    struct s_14195e3e0_33 *v1, *v20;
    uint32_t v2, v5, v6, v7, v11, v12, v14, v18, v19;
    struct s_14195e3e0_34 *v3;
    struct s_14195e3e0_35 *v4;
    uint64_t v8, v9, v15;
    uint8_t v10;
    int32_t v13;
    struct s_1413bbbb0_1 *v16;
    struct s_14195e3e0_37 *v17;
    float v21;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v23;
    uint8_t local_78[40];
    uint8_t local_50[16];
    uint8_t local_40[21];

    v1 = (struct s_14195e3e0_33 *)a1->f0x6d8_64;
    if (v1->f0xb0_32 != 0) {
        return;
    }
    v2 = a1->f0x140_32;
    v3 = (struct s_14195e3e0_34 *)a1->f0x10_64;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    v5 = v2 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v8 = sub_14195e6c0(v1, *(uint32_u *)(((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0) + 156), v3->f0x9c_32, a1->f0x310_32, (void *)a1 + 1288);
    v9 = a1->f0x4c0_64;
    if ((v9 >> 32) & 1) {
        a1->f0x4c0_64 = v9 & 0xfffffffeffffffff;
        v10 = 1;
    } else if ((uint8_t)v8 != 0) {
        v10 = 1;
    } else {
        if (a1->f0x368_8 != 1) {
            return;
        }
        if (a1->f0x369_8 != 0) {
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0x360_32 = v11;
            a1->f0x369_8 = 0;
            v12 = v11;
            v13 = v11;
        } else {
            v12 = a1->f0x360_32;
            v13 = *(uint32_u *)&g_14abbef40;
        }
        if ((int32_t)(v12 + a1->f0x364_32) > v13) {
            return;
        }
        v10 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint64_u *)&local_40[8] = 0;
    *(uint8_t *)&local_78[32] = 1;
    *(uint32_u *)&local_78[36] = 0xffffffff;
    *(uint8_t *)&local_40[20] = 0;
    *(uint32_u *)&local_40[16] = 0;
    *(uint128_t *)local_78 = *(uint128_u *)((void *)a1 + 440);
    *(uint64_u *)&local_78[16] = a1->f0x1c8_64;
    *(uint32_u *)&local_78[24] = a1->f0x2fc_32;
    *(uint32_u *)&local_78[28] = a1->f0x170_32;
    sub_1450bc1b0(local_50, v3);
    v14 = a1->f0x140_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (struct s_1413bbbb0_1 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
        }
    }
    sub_1413bbbb0(local_40, v16);
    *(uint32_u *)&local_78[36] = a1->f0x31c_32;
    *(uint16_u *)&local_40[16] = 257;
    v20 = (struct s_14195e3e0_33 *)a1->f0x6d8_64;
    if (v10 != 0) {
        sub_141bab7d0(v20, local_78);
    } else {
        sub_14195e6b0(v20, local_78);
    }
    v21 = *(float_u *)&g_14a9517ac * 1000.0f;
    a1->f0x360_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x364_32 = f32_to_i32_trunc(v21);
    a1->f0x368_8 = 1;
    v22 = *(ptr_u *)&local_40[8];
    if (v22 != NULL) {
        sub_1452e2b10(v22, *(uint16_u *)local_40);
    }
    *(uint64_u *)&local_40[8] = 0;
    v23 = *(ptr_u *)&local_50[8];
    if (v23 != NULL) {
        sub_1452e2b10(v23, *(uint16_u *)local_50);
    }
    return;
}

void sub_14195e6b0(struct s_14195e800_0 *a1, struct s_14195e800_1 *a2)
{
    sub_14195e800(a1, a2, 1); return;
}

int32_t sub_14195e6c0(struct s_14195e6c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1403e5eb0_1 *v1;
    struct s_14195e6c0_32 *v2;
    uint32_t v3, v9;
    void *v4, *v11;
    uint64_t v5, v8, v10;
    struct s_14195e6c0_33 *v6;
    struct s_1403e5eb0_0 *v7;

    v1 = (struct s_1403e5eb0_1 *)a5;
    if (a1->f0xa8_64 == 0) {
        return 0;
    }
    v2 = (struct s_14195e6c0_32 *)sub_144eb3780(a2);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14092e5c0(v2->f0x8_64, a4) == 0) {
        return 0;
    }
    v3 = a1->f0xdc_32;
    if (v3 > 2) {
        return 0;
    }
    if (v3 != 0) {
        v4 = (void *)a1->f0xe0_64;
        v5 = 0;
        for (;;) {
            if (*(uint32_u *)(v4 + (v5 << 2)) == a4) {
                return 0;
            }
            v5 = v5 + 1;
            if (v3 == v5) break;
        }
    }
    v6 = (struct s_14195e6c0_33 *)sub_144dd7540(a3);
    if (v6 == NULL) {
        v7 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a3);
        if (v7 == NULL) {
            return 0;
        }
        v8 = 0;
    } else {
        v9 = v6->f0x54c_32;
        v7 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a3);
        if (v7 == NULL) {
            if ((v9 >> 27) & 1) {
                v10 = v3;
                v8 = a3;
                goto L_b13;
            }
            return 0;
        }
        v8 = (v9 >> 27) & 1;
    }
    if ((uint8_t)sub_1403e5eb0(v7, v1) == 0 && (uint8_t)v8 == 0) {
        return 0;
    }
    v10 = a1->f0xdc_32;
L_b13:
    if ((uint32_t)v10 == a1->f0xd8_32) {
        sub_140054850((void *)a1 + 216, ((uint32_t)v10 > 1 ? (uint32_t)v10 >> 1 : 1) + (uint32_t)v10);
        v10 = a1->f0xdc_32;
    }
    v11 = (void *)a1->f0xe0_64;
    a1->f0xdc_32 = v10 + 1;
    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = a4;
    return (v8 & 0xffffffffffffff00) | 1;
}

void sub_14195e800(struct s_14195e800_0 *a1, struct s_14195e800_1 *a2, uint8_t a3)
{
    void *v1, *v2;
    struct s_140792c10_1 *v3;
    uint32_t v4, v6;
    uint64_t v5;
    uint8_t local_48[24];

    a1->f0x60_64 = 0;
    v1 = (void *)a1 + 80;
    *(uint128_t *)v1 = 0;
    a1->f0x68_64 = 0xffffffff;
    a1->f0x70_8 = 1;
    a1->f0x74_32 = 0xffffffff;
    a1->f0x9c_8 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    a1->f0x60_64 = a2->f0x10_64;
    *(uint128_u *)&a1->f0x68_32 = *(uint128_u *)((void *)a2 + 24);
    if (v1 != a2) {
        sub_1450bc1b0((void *)a1 + 120, a2->f0x30_64);
        sub_1413bbbb0((void *)a1 + 136, a2->f0x40_64);
    }
    v2 = (void *)a1 + 160;
    a1->f0x9c_8 = a2->f0x4c_8;
    a1->f0x98_32 = a2->f0x48_32;
    if ((uint64_t)v2 != (uint64_t)a2 + 40) {
        sub_1450bc1b0(v2, a2->f0x30_64);
    }
    v3 = (struct s_140792c10_1 *)a1->f0x90_64;
    if ((uint8_t)sub_14205e030(v3, a1->f0xa8_64) == 0) {
        return;
    }
    v4 = a1->f0x68_32;
    v5 = a1->f0x6c_32;
    *(uint64_u *)&local_48[16] = a1->f0x60_64;
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    sub_141818950(a1, v3, local_48, v5, v4);
    v6 = (uint32_t)sub_14096adb0(a1, a1->f0x90_64, 0);
    if (v6 != 1) {
        a1->f0x18_32 = v6;
    } else {
        sub_1414ddfd0(a1, a1->f0x90_64, a1);
        sub_1417e9f50(a1);
    }
    if (a3 == 0) {
        a1->f0xb0_32 = (uint32_t)sub_1417e3380(a1, a1, 0);
        if (a1->f0x98_8 == 1) {
            sub_1419bf4f0(*(uint32_u *)(a1->f0xa8_64 + 156), a1); return;
        }
    } else {
        a1->f0xb0_32 = 3;
    }
    return;
}
