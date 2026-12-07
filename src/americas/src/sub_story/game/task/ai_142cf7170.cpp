#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_14061ca70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142cf7170(uint32_t a1, uint32_t a2)
{
    struct s_142cf7170_34 *v1;
    struct s_142cf7170_33 *v2;
    uint32_t v3, v4, v5, v7, v9, v11, v13, v14, v17, v19, v20, v27, v36;
    uint64_t v6, v22, v23, v24, v25, v28, v31, v32, v33;
    struct s_142cf7170_35 *v8;
    void *v10, *v15, *v18, *v29, *v30;
    uint128_t v12, v16, v35;
    struct s_142cf7170_38 *v21;
    bool v26;
    struct class_146216120 *v34;
    uint8_t local_90[60];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_142cf7170_34 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v5) == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_144f20ff0(v5)));
    if (v6 == 0) {
        return;
    }
    sub_14061ca70(((void *)(v6 + 672)), local_90, 0);
    v7 = *(uint32_u *)local_90;
    if (v7 == 0) {
        return;
    }
    v8 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v9 = v8->f0x20_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x28_64;
    v11 = v9 - 1;
    v12 = (uint8_t)v7 & 0x7f;
    v13 = v7 >> 7;
    for (;;) {
        v14 = v13 & v11;
        v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v7) goto continue_142cf727b;
                if ((v20 | (v14 << 4)) == -1) {
                    return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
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
                        v31 = *(uint64_u *)&g_14a02dbe8;
                        v32 = *(uint64_u *)&g_14a02dc00;
                        v33 = *(uint64_u *)&g_14a02dbf0;
                        local_50 = 1024;
                        local_40 = v31;
                        local_38 = v32;
                        local_48 = v33;
                        ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v30))->ctor_2(v7, a2, 0x540bb62, 0x3dcccccd, 0x3dcccccd, ((uint64_t)(&local_50)), 0, ((uint64_t)(&local_48)), 0xbf800000, 0, ((uint64_t)(&local_40)), ((uint64_t)(&local_38)), 0, 0, 0, 0, 0);
                        v34 = (struct class_146216120 *)sub_140871a00();
                        if (v34 == NULL) {
                            VCALL(v30, 0)(v30, 1); return;
                        }
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v35 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_90[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_90[32] = v35;
                        *(ptr_u *)local_90 = local_90;
                        *(uint32_u *)&local_90[8] = 0;
                        *(uint32_u *)&local_90[24] = 0;
                        *(uint8_t *)&local_90[28] = 0;
                        *(uint64_u *)&local_90[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_90[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_90)));
                        ((struct class_146216120 *)(v34))->ctor(1, ((struct s_1400016d0_33 *)(v30)), 0, 405, ((uint64_t)(local_90)), 0, 0, 0);
                        sub_140871790(v1->f0x9c_32, v34);
                        return;
                    }
                    v22 = v26 ? v22 : v25;
                }
                __trap("bp");
            continue_142cf727b:
                v36 = (v19 - 1) & v19;
                v19 = v36;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return;
}
