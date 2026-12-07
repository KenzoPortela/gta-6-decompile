#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380a9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/task/ai_140ef6420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14380a9d0(struct s_14380a9d0_0 *a1)
{
    struct s_14380a9d0_33 *v1;
    void *v2;
    uint32_t v3, v6, v9, v12;
    uint8_t v4;
    struct s_14380a9d0_34 *v5;
    float v7;
    bool v8, v11;
    struct s_14380a9d0_35 *v10;
    struct class_1466652d0 *v13;
    struct class_146216120 *v14;
    uint128_t v15;
    uint64_t v16, v17;
    uint8_t local_2cc[20];
    uint8_t local_2b8[60];
    uint8_t local_278[188];

    *(uint32_u *)local_2cc = 0x7f7fffff;
    v1 = (struct s_14380a9d0_33 *)sub_144eb3780(a1->f0x9c_32);
    *(ptr_u *)&local_2cc[4] = a1;
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v5 = (struct s_14380a9d0_34 *)sub_144db6390(v2, v3);
        if (v5 == NULL) goto continue_b20;
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v6) != 0) goto continue_b20;
        v7 = *(float_u *)local_2cc;
        v8 = f32_unordered(v7, 3.4028235e38f);
        if (f32_lessgreater(v7, 3.4028235e38f) || v8) {
            v9 = v6;
        } else {
            v4 = (uint8_t)sub_14384ebf0(v5, a1, 10.0f, local_2cc);
            v9 = v5->f0x9c_32;
        }
        v10 = (struct s_14380a9d0_35 *)sub_144dd7540(v9);
        v11 = v10 == NULL;
        if (((~v4 | v11) & 1) != 0) {
            if (!v11 && (v10->f0x12_8 & 0x20) != 0) goto continue_b20;
            if ((uint8_t)sub_14506d5a0(v9) == 0) goto continue_b20;
            ((struct class_14666b770 *)((struct class_14666b770 *)local_278))->ctor();
            v12 = *(uint32_u *)&local_278[184];
            if (((uint8_t)v12 & 0x10) == 0) {
                *(uint32_u *)&local_278[184] = v12 | 0x10;
            }
            v13 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_278)));
            v14 = (struct class_146216120 *)sub_140871a00();
            if (v14 == NULL) {
                if (v13 == NULL) goto continue_b20;
                v13->vt->vf0_deleting_dtor(v13, 1);
                goto continue_b20;
            }
            *(ptr_u *)&local_2cc[12] = v13;
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v15 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_2b8[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_2b8[32] = v15;
            *(ptr_u *)local_2b8 = local_2b8;
            *(uint32_u *)&local_2b8[8] = 0;
            *(uint32_u *)&local_2b8[24] = 0;
            *(uint8_t *)&local_2b8[28] = 0;
            *(uint64_u *)&local_2b8[16] = 0xffffffff00000000;
            *(uint32_u *)&local_2b8[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_2b8)));
            ((struct class_146216120 *)(v14))->ctor(1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2cc[12])), 0, 405, ((uint64_t)(local_2b8)), 0, 0, 0);
            sub_140871790(v5->f0x9c_32, v14);
            a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cc[4]));
        } else {
            v16 = sub_144e6ea40(v9);
            if (v16 != 0) {
                v17 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v16))))), 0xb6cbb687);
                v4 = 1;
                if ((uint8_t)v17 != 0) goto continue_b20;
            }
            v4 = 1;
            sub_142dbc480(v10->f0x8_64, 1, 0.0, 1000);
        }
        sub_14380acc0(((struct s_140080cb0_32 *)(a1)), v5);
    continue_b20:
        v3 = v3 + 1;
    }
    return;
}

void sub_14380acc0(struct s_14380acc0_0 *a1, void *a2)
{
    if (a1->f0xfa_8 == 8) {
        sub_143331640(a1, a2); return;
    }
    return;
}
