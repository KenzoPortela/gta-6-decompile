#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143bb31a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143bb31a0(struct s_143bb31a0_0 *a1)
{
    struct s_143bb31a0_33 *v1;
    struct s_143bb31a0_34 *v2;
    uint64_t v3, v7, v8;
    uint128_t v4, v6, v12, v13, v14;
    uint32_t v5, v9, v11, v15;
    uint8_t v10;
    struct s_143bb31a0_36 *v16;
    struct class_146714550 *v17, *v18, *v19, *v20, *v21;
    struct class_14665a2a0 *v22;
    uint8_t local_308[32];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[24];
    uint8_t local_2a8[24];
    uint8_t local_290[224];
    uint8_t local_1b0[24];
    uint8_t local_108[60];

    v1 = (struct s_143bb31a0_33 *)a1->f0x0_64;
    v2 = (struct s_143bb31a0_34 *)sub_145049640(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_143bb31a0_34 *)sub_145049640(v1->f0x9c_32);
    }
    v2->f0x14_32 = (v2->f0x14_32 & 0xffffffdf) | ((a1->f0x18_32 - 1) & 0x20);
    v3 = a1->f0x10_64;
    *(uint32_u *)&local_308[8] = 0;
    *(uint32_u *)&local_308[12] = v3 == 0 ? (uint32_t)0xa4360175 : 0xf9f74865;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_308[16])), 0);
    v4 = *(uint128_u *)&local_308[8];
    v5 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_308[24];
    *(uint128_t *)local_2a8 = v4;
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_290))->ctor_2(0, v5, ((struct s_140001830_35 *)(local_2a8)));
    if (a1->f0x18_8 != 1) {
        sub_14016a100(((struct s_14016a100_0 *)(local_308)), v1, 0x8133de19);
        v6 = *(uint128_u *)&local_308[8];
        v7 = *(uint64_u *)&local_308[24];
        v8 = *(uint64_u *)local_308;
        local_2d8 = 0;
        *(uint64_u *)&local_2c8[16] = v7;
        *(uint128_t *)local_2c8 = v6;
        v9 = a1->f0x8_32;
        sub_141f9de60(((struct s_14128f0b0_0 *)(local_108)), ((struct s_1400016d0_33 *)(sub_1414fc240(v1->f0x9c_32, 1))), v9, ((struct s_140001830_35 *)(local_2c8)), v8, 0, ((uint64_t)(&local_2d8)));
        local_2e8 = 0;
        sub_141f9ed70(((struct s_14128f0b0_0 *)(local_108)), v1, ((struct s_14128f0b0_3 *)(local_1b0)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_2e8)));
        v10 = *(uint8_t *)&local_1b0[8];
        v11 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v11) == 0) {
            v12 = 0;
        } else if ((uint8_t)sub_144e3fa30(v11) == 0) {
            if (!(*(float_u *)&local_1b0[20] + *(float_u *)&local_1b0[16] > 0.0f)) {
                v12 = 0;
            } else {
                v12 = sub_142b83cc0(v11);
            }
        } else {
            v12 = 0x3f800000;
        }
        if ((v10 & 0xc) == 0) goto L_b20;
    } else {
        sub_142b831e0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, ((struct s_142b831e0_2 *)(local_290)));
        if ((*(uint8_t *)&local_1b0[8] & 0xc) == 0) {
            v13 = 0x3f800000;
            sub_14112d920(f32_to_i64_trunc(as_f32((uint32_t)v13) * 1000.0f), v13, 0);
            sub_140557e50(((struct class_146209880 *)(local_290)));
            return;
        }
        v12 = 0x3f800000;
    }
    if ((v1->f0xed_8 & 1) == 0) {
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v14 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_108[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_108[32] = v14;
        *(ptr_u *)local_108 = local_108;
        *(uint32_u *)&local_108[8] = 6;
        *(uint32_u *)&local_108[24] = 0;
        *(uint8_t *)&local_108[28] = 0;
        *(uint64_u *)&local_108[16] = 0xffffffff00000000;
        *(uint32_u *)&local_108[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_108)));
        *(uint8_t *)&local_108[56] = *(uint8_t *)&local_108[56] | 0x80;
        v15 = v1->f0x9c_32;
        v16 = (struct s_143bb31a0_36 *)sub_1450f21c0(v15);
        if ((uint8_t)sub_14506d5a0(v15) != 0) {
            if (v16 == NULL) {
                v17 = (struct class_146714550 *)sub_140871920(((struct class_14625c0a0 *)(local_290)));
                sub_140871790(v1->f0x9c_32, v17);
            } else if ((uint8_t)sub_144ead4e0(v16->f0x8_64, ((void *)(v16->f0x28_64))) != 0) {
                v18 = (struct class_146714550 *)sub_140871920(((struct class_14625c0a0 *)(local_290)));
                sub_140871790(v1->f0x9c_32, v18);
            } else if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a1->f0x0_64)), ((struct s_1403315c0_1 *)(local_108))) == 0) {
                v19 = (struct class_146714550 *)sub_140871920(((struct class_14625c0a0 *)(local_290)));
                sub_140871790(v1->f0x9c_32, v19);
            } else {
                v20 = (struct class_146714550 *)sub_140871a00();
                if (v20 == NULL) {
                    v21 = NULL;
                    sub_140871790(v1->f0x9c_32, v21);
                } else {
                    v22 = (struct class_14665a2a0 *)sub_1417dfec0(1000, 0xffffffff, -1.0f);
                    ((struct class_146209880 *)((struct class_146209880 *)v20))->ctor();
                    v20->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                    v20->f0x10_32 = 344;
                    v20->f0xa0_16 = 0;
                    v20->f0xa8_64 = (uint64_t)v22;
                    sub_140871790(v1->f0x9c_32, v20);
                }
            }
        }
    }
L_b20:
    if (!(as_f32((uint32_t)v12) > 0.0f)) {
        sub_140557e50(((struct class_146209880 *)(local_290)));
        return;
    }
    sub_14112d920(f32_to_i64_trunc(as_f32((uint32_t)v12) * 1000.0f), v12, 0);
    sub_140557e50(((struct class_146209880 *)(local_290)));
    return;
}
