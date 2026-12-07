#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c02590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14471a5d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144c02590(struct s_144c02590_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v10, v11, v12, v13, v16, v22, v23, v24, v25, v28;
    struct s_144c02590_33 *v3;
    struct s_144c02590_34 *v4;
    int8_t v5;
    bool v6, v14, v26;
    struct s_144c02590_35 *v7;
    struct s_144c02590_36 *v8;
    struct s_144c02590_37 *v9;
    uint32_t v15, v27;
    void *v17, *v18, *v29, *v30;
    struct class_146216120 *v19;
    uint128_t v20, v32;
    struct s_144c02590_39 *v21;
    struct class_146216120 *v31;
    uint8_t local_80[60];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_80 = v1;
    *(uint64_u *)&local_80[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c02590_33 *)sub_140d35050(((struct s_1404372d0_0 *)(local_80)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c02590_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x40_8;
    v6 = v5 == 0;
    v7 = (struct s_144c02590_35 *)sub_144db6390(((char *)((void *)v4)) + 64, (uint32_t)v5);
    v8 = (struct s_144c02590_36 *)sub_144db6390(((char *)((void *)v4)) + 64, v6);
    if (v7 == NULL || v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_14385e4e0(v7) == 0) {
        return;
    }
    if ((uint8_t)sub_14385e4e0(v8) == 0) {
        return;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_14666bfc0 *)((struct class_14666bfc0 *)v18))->ctor(a2);
            v19 = (struct class_146216120 *)sub_140871a00();
            if (v19 != NULL) {
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v20 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_80[32] = v20;
                *(ptr_u *)local_80 = local_80;
                *(uint32_u *)&local_80[8] = 0;
                *(uint32_u *)&local_80[24] = 0;
                *(uint8_t *)&local_80[28] = 0;
                *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                *(uint32_u *)&local_80[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                ((struct class_146216120 *)(v19))->ctor(1, ((struct s_1400016d0_33 *)(v18)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 405, ((uint64_t)(local_80)), 0, 0, 0);
                sub_140871790(v7->f0x9c_32, v19);
            }
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) break;
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 == v25) {
                    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = v21->f0x28_64 + v23;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) break;
                    v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v30);
                    }
                    ((struct class_14666bfc0 *)((struct class_14666bfc0 *)v30))->ctor(a2 ^ 1);
                    v31 = (struct class_146216120 *)sub_140871a00();
                    if (v31 == NULL) {
                        return;
                    }
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v32 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_80[32] = v32;
                    *(ptr_u *)local_80 = local_80;
                    *(uint32_u *)&local_80[8] = 0;
                    *(uint32_u *)&local_80[24] = 0;
                    *(uint8_t *)&local_80[28] = 0;
                    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_80[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                    ((struct class_146216120 *)(v31))->ctor(1, ((struct s_1400016d0_33 *)(v30)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 405, ((uint64_t)(local_80)), 0, 0, 0);
                    sub_140871790(v8->f0x9c_32, v31);
                    return;
                }
                v22 = v26 ? v22 : v25;
            }
            __trap("bp");
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
