#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfb400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6ad0.h"
#include "americas/src/sub_story/game/animation/animation_141d5e710.h"
#include "americas/src/sub_story/game/network/network_141df4230.h"
#include "americas/src/sub_story/game/audio/audio_141fc3e60.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145544a50.h"
#include "americas/src/sub_story/game/script/script_1455b42d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145899a00.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/script/script_145ec2480.h"

int8_t sub_145bfb400(struct s_145bfb400_0 *a1, struct s_145bfb400_1 *a2, struct s_145bfb400_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v5, v7, v8, v10, v16, v19, v22;
    struct s_145bfb400_33 *v2;
    uint8_t v3, v9, v11;
    uint64_t v4, v12, v13, v14, v15, v18, v20, v23, v24, v25;
    bool v6;
    void *v17, *v21;
    uint32_t local_60c;
    uint8_t local_608[16];
    uint8_t local_5f8[32];
    uint8_t local_5d0[32];
    uint8_t local_5b0[32];
    uint8_t local_590[32];
    uint8_t local_570[32];
    uint8_t local_549[89];
    uint8_t local_4e1[89];
    uint8_t local_488[104];
    uint8_t local_268[112];
    uint8_t local_1e9[89];

    v1 = a3->f0x0_32;
    v2 = (struct s_145bfb400_33 *)a5;
    *(v256_u *)&local_488[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_488 = v256(0, 0, 0, 0);
    v3 = v1 & 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
    }
    v4 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_488[88] = 109;
    v5 = v1 & 2;
    *(uint128_u *)&local_488[72] = 0;
    *(uint128_u *)&local_488[60] = 0;
    *(uint32_u *)&local_488[76] = 0x20000;
    *(uint32_u *)&local_488[92] = 2;
    v6 = v2 == NULL;
    *(uint64_u *)&local_488[96] = v4;
    if (((uint8_t)a4 | v3 | v6) == 0) {
        *(uint128_t *)local_488 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        *(uint128_t *)&local_488[16] = *(uint128_t *)(((char *)((void *)v2)) + 160);
        v7 = 2;
    } else {
        v8 = a1->f0x110_32;
        *(uint128_t *)&local_488[32] = *(uint128_t *)(((char *)((void *)a1)) + 256);
        *(uint32_u *)&local_488[48] = v8;
        v7 = 1;
    }
    *(uint32_u *)&local_488[52] = v7;
    v9 = (uint8_t)v1 >> 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = a3->f0x10_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = a3->f0x10_32;
    }
    v11 = v9 & 1;
    local_60c = v10;
    if (v5 != 0) {
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_268[32] = *(uint128_t *)(((char *)((void *)a1)) + 256);
        *(uint64_u *)&local_268[48] = 0;
        *(uint8_t *)&local_268[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)&g_14ab7740c;
        *(ptr_u *)local_590 = local_608;
        *(uint32_u *)&local_268[88] = 109;
        *(uint128_u *)&local_268[72] = 0;
        *(uint128_u *)&local_268[60] = 0;
        *(ptr_u *)&local_590[8] = (void *)sub_142aed580;
        *(uint32_u *)&local_268[76] = 0x20000;
        *(uint32_u *)&local_268[92] = 2;
        *(ptr_u *)&local_590[16] = (void *)sub_140004380;
        *(ptr_u *)&local_590[24] = (void *)sub_140004380;
        *(v256_u *)local_5f8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_268[96] = v12;
        ((struct class_1466d3e00 *)((struct class_1466d3e00 *)local_570))->ctor(((struct s_1400548c0_2 *)(local_590)), ((struct s_1400548c0_2 *)(local_5f8)));
        sub_145024b40(((struct s_140004850_16 *)(local_268)), local_570);
        v13 = *(uint64_u *)&local_570[8];
        v14 = *(uint64_u *)&local_4e1[81];
        *(ptr_u *)local_570 = (void *)&g_1466d3e00;
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_4e1 & 0xfffffffffffffff0);
        }
        v15 = *(uint64_u *)&local_549[81];
        if (v15 != 0) {
            ((fn_t)v15)((uint64_t)local_549 & 0xfffffffffffffff0);
        }
    } else {
        v13 = 0;
    }
    *(ptr_u *)local_5b0 = &local_60c;
    *(ptr_u *)&local_5b0[8] = (void *)sub_1414f6ad0;
    *(ptr_u *)&local_5b0[16] = (void *)sub_145899a00;
    *(ptr_u *)local_570 = v2;
    *(uint64_u *)&local_570[8] = v13;
    *(uint8_t *)&local_570[16] = v11;
    *(uint8_t *)&local_570[17] = v3;
    *(uint8_t *)&local_570[18] = (uint8_t)(v5 >> 1);
    *(ptr_u *)&local_570[24] = local_608;
    *(uint128_t *)local_608 = 0;
    *(ptr_u *)&local_5b0[24] = (void *)sub_145955790;
    *(ptr_u *)local_5d0 = local_570;
    *(ptr_u *)&local_5d0[8] = (void *)sub_141fc3e60;
    *(ptr_u *)&local_5d0[16] = (void *)sub_145ec2480;
    *(ptr_u *)&local_5d0[24] = (void *)sub_145955790;
    ((struct class_1466dea50 *)((struct class_1466dea50 *)local_268))->ctor(((struct s_1400548c0_2 *)(local_5d0)), ((struct s_1400548c0_2 *)(local_5b0)));
    sub_145024b40(((struct s_140004850_16 *)(local_488)), local_268);
    if ((void *)local_608 != &a1->f0xc0_32) {
        a1->f0xc4_32 = 0;
        v16 = *(uint32_u *)&local_608[4];
        if (v16 != 0) {
            v17 = *(ptr_u *)&local_608[8];
            v18 = (uint64_t)v16 << 2;
            sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 192)), v16);
            memcpy(((void *)(a1->f0xc8_64)), v17, v18);
            a1->f0xc4_32 = v16;
        }
    }
    if (!v6 && a6 != 0) {
        v19 = a1->f0xc4_32;
        if (v19 != a1->f0xc0_32) {
            v20 = v19;
        } else {
            sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 192)), (v19 > 1 ? v19 >> 1 : 1) + v19);
            v20 = a1->f0xc4_32;
        }
        v21 = (void *)a1->f0xc8_64;
        a1->f0xc4_32 = v20 + 1;
        *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 2)) = v2->f0x14_32;
    }
    if (a1->f0xc4_32 != 0) {
        sub_141df4230(a1, a2);
    }
    v22 = a2->f0x4_32;
    *(ptr_u *)local_268 = (void *)&g_1466dea50;
    v23 = *(uint64_u *)&local_1e9[81];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v24 = *(uint64_u *)&local_268[104];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)&local_268[23] & 0xfffffffffffffff0);
    }
    *(uint32_u *)&local_608[4] = 0;
    v25 = *(uint64_u *)&local_608[8];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    return v22 != 0;
}
