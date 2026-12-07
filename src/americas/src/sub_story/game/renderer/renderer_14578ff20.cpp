#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14578ff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d59dd0.h"

void sub_14578ff20(struct class_14640dfd0 *a1)
{
    struct s_14578ff20_32 *v1;
    struct s_14578ff20_33 *v2;
    uint128_t v3, v4;
    uint32_t v5, v7;
    uint64_t v6, v8, v10, v11;
    uint8_t v9;
    uint16_t v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[936];
    uint64_t local_188;
    uint8_t local_180[36];
    uint8_t local_a8[109];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14578ff20_32 *)sub_1416082c0(a1);
    v2 = (struct s_14578ff20_33 *)a1->f0x10_64;
    v3 = a1->f0x3b8_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 944);
    v5 = v2->f0x9c_32;
    local_558 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    a1->f0x32b_8 = (uint8_t)sub_1414cd9e0(&local_558, v5, v3);
    local_548 = v4;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_538))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 96)), &local_548);
    *(uint8_t *)&local_538[915] = 0;
    ((struct class_14640da50 *)(a1))->sub_1414cd0f0(((struct s_1414cd0f0_1 *)(v1)), ((struct s_1405c23b0_0 *)(local_538)));
    local_568 = *(uint128_t *)(a1->f0x10_64 + 112);
    v6 = sub_1414cd990(&local_568);
    a1->f0x2be_8 = v6;
    *(uint32_u *)&local_538[756] = (uint32_t)sub_1414cd960(((struct class_14640da50 *)(a1)), v2, (uint32_t)v6);
    *(uint8_t *)&local_538[765] = v1->f0x2fd_8;
    v7 = v1->f0x3d0_64;
    v8 = *(uint64_u *)&local_180[24] & 0xfeffffffdfffdfff;
    *(uint32_u *)&local_180[32] = *(uint32_u *)&local_180[32] | 0x40000;
    v9 = v1->f0x2fc_8;
    *(uint8_t *)&local_538[764] = v9;
    *(uint128_u *)&local_538[920] = *(uint128_u *)(((char *)((void *)v1)) + 920);
    *(uint64_u *)&local_180[24] = v8 + (v7 & 0x20000000) + 8192;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1414cd820)(*(uint32_u *)(a1->f0x10_64 + 156), v9)   != 0) {
        *(uint8_t *)&local_180[28] = *(uint8_t *)&local_180[28] | 0x10;
        *(uint32_u *)&local_538[760] = 0;
    }
    if (v1->f0x3c8_16 != 0) {
        v10 = 0;
        for (;;) {
            sub_145d59dd0(((struct s_1405c23b0_0 *)(local_538)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v1->f0x3c0_64 + (v10 << 3)))));
            v10 = v10 + 1;
            if (v10 >= v1->f0x3c8_16) break;
        }
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 992)));
    *(uint128_t *)&local_a8[64] = *(uint128_t *)(((char *)((void *)v1)) + 1056);
    *(uint64_u *)&local_a8[80] = v1->f0x430_64;
    *(uint64_u *)&local_a8[88] = v1->f0x438_64;
    v11 = v1->f0x440_64;
    *(uint64_u *)&local_a8[101] = v1->f0x445_64;
    *(uint64_u *)&local_a8[96] = v11;
    sub_140405f30(((struct class_1466e1680 *)(local_538)), ((struct s_140405f30_1 *)(local_a8)));
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_538)), 0);
    a1->f0x2bd_8 = 1;
    *(ptr_u *)local_538 = (void *)&g_1466e1680;
    v12 = *(uint16_u *)&local_180[18];
    if (v12 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_180[8])), v12);
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_180));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_180);
    }
    *(uint64_u *)local_180 = 0;
    v14 = (struct s_1450cb0e0_0 *)local_188;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_188);
    }
    sub_144ecf9b0();
    return;
}
