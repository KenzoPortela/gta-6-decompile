#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145761480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"

void sub_145761480(struct class_14666eb90 *a1)
{
    struct s_145761480_33 *v1;
    struct s_145761480_34 *v2;
    bool v3, v21;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v10, v12;
    float v9, v20;
    struct s_1414ab3c0_0 *v11;
    struct s_145761480_36 *v13;
    uint16_t v14;
    uint128_t v15, v16, v18, v19;
    struct s_145224ba0_1 *v17;
    uint8_t local_2d0[24];
    uint8_t local_2b8[21];
    uint8_t local_2a0[32];
    uint8_t local_278[16];
    uint8_t local_268[48];
    uint8_t local_238[160];
    uint8_t local_188[21];
    uint8_t local_170[176];

    v1 = (struct s_145761480_33 *)a1->f0x10_64;
    v2 = (struct s_145761480_34 *)sub_144dd7510(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3) {
        if ((uint8_t)sub_144dc0540(v1, 0) == 0) {
            return;
        }
        v4 = 1;
    } else if ((uint8_t)(v2->f0xfa_8 - 9) < 3) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_144dc0540(v1, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v3) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
    } else if ((uint8_t)(v2->f0xfa_8 - 5) < 2) {
        v10 = v1->f0x9c_32;
        v11 = (struct s_1414ab3c0_0 *)sub_144dd7540(v10);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            sub_1414ab3c0(v11, 35, 1);
            v12 = v1->f0x9c_32;
        }
        v13 = (struct s_145761480_36 *)sub_144ef6280(v12);
        if (v13 == NULL) {
            v5 = 0x4000000;
            v6 = 4;
            v7 = 0;
            v8 = 0;
            v9 = 0.0f;
        } else {
            v13->f0x2b_8 = v13->f0x2b_8 | 0x80;
            v5 = 0x4000000;
            v6 = 4;
            v7 = 0;
            v8 = 0;
            v9 = 0.0f;
        }
    } else {
        *(uint64_u *)local_278 = 0xffffffff00000001;
        *(uint64_u *)&local_278[8] = 0;
        sub_1457617d0(v2, ((struct s_1457617d0_1 *)(local_278)));
        v14 = v1->f0xf8_16;
        v15 = sub_145255c10(v14, *(uint32_u *)&g_149e44588, *(uint32_u *)&g_149e4458c);
        v16 = sub_145255c10(v14, *(uint32_u *)&g_149e44590, *(uint32_u *)&g_149e44594);
        if ((uint8_t)sub_1408f0f80(v2, 0) != 0) {
            v9 = as_f32((uint32_t)v16);
        } else {
            v9 = as_f32((uint32_t)v16) + *(float_u *)&g_149e44598;
        }
        v5 = 32;
        v6 = 0;
        v7 = 1024;
        v8 = v15;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_268))->ctor();
    if (v4 != 0) {
        v5 = v5 | 0x1000000;
        sub_141bd6660(((struct s_140003340_34 *)(local_238)), ((struct s_1400016d0_33 *)(sub_1451ae730(v1, ((void *)(__noarg)), ((void *)(__noarg)), __noarg))));
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_2b8)));
    v17 = (struct s_145224ba0_1 *)sub_140bde950(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v17 != NULL) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_2b8)), v17, 0);
    }
    *(uint32_u *)local_2d0 = v5;
    *(uint32_u *)&local_2d0[4] = 0;
    *(uint32_u *)&local_2d0[8] = v6;
    *(uint64_u *)&local_2d0[12] = 0;
    *(uint32_u *)&local_2d0[20] = v7;
    if ((((uint128_t)*(uint64_u *)&local_2d0[16] ^ (uint128_t)*(uint64_u *)&local_238[152]) | (*(uint128_u *)local_2d0 ^ *(uint128_u *)&local_238[136])) != 0) {
        v18 = *(uint128_u *)local_2d0;
        *(uint64_u *)&local_238[152] = *(uint64_u *)&local_2d0[16];
        *(uint128_u *)&local_238[136] = v18;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_2b8))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_2b8)), ((struct s_1401013c0_1 *)(local_188)), 1.1920929e-7f) == 0) {
            v19 = *(uint128_t *)local_2b8;
            *(uint64_u *)&local_188[13] = *(uint64_u *)&local_2b8[13];
            *(uint128_t *)local_188 = v19;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_170)), ((struct s_1400028d0_0 *)(local_2a0)));
            *(uint64_u *)&local_170[24] = *(uint64_u *)&local_2a0[24];
        }
        v20 = *(float_u *)&local_170[88];
        v21 = f32_unordered(v20, 0.0f);
        if (f32_lessgreater(v20, 0.0f) || v21 || *(uint32_u *)&local_170[92] != 3) {
            *(uint64_u *)&local_170[88] = 0x300000000;
        }
    }
    *(uint32_u *)&local_170[172] = v8;
    *(float_u *)&local_170[140] = v9;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_268))))), 0);
    return;
}
