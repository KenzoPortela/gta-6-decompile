#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ee5db0(void *a1, struct s_142ec2460_0 *a2, struct s_142ee5db0_2 *a3, struct s_142ee5db0_3 *a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v8, v13, v16, v20;
    struct s_142ee5db0_34 *v2;
    void *v3, *v4, *v9, *v11, *v14, *v18;
    uint64_t v6, v17, v21;
    struct s_142ee5db0_35 *v10;
    struct s_142ee5db0_36 *v12;
    uint128_t v15, v19;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[36];
    uint8_t local_130[96];
    uint8_t local_d0[72];
    uint8_t local_88[72];

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (struct s_142ee5db0_34 *)sub_142ec2410(a2, v1, 68, 0);
    local_168 = (uint64_t)v2;
    if (v2 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    } else {
        v3 = (void *)a3->f0x30_64;
        *(uint128_t *)&local_15c[20] = *(uint128_u *)(v3 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v3 + 32);
        v4 = (void *)a4->f0x30_64;
        v5 = *(uint32_u *)&g_1498f70b0;
        *(uint128_t *)&local_15c[4] = *(uint128_u *)(v4 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v4 + 32);
        v6 = a4->f0x18_64;
        v7 = a4->f0x40_32;
        v8 = a3->f0x40_32;
        local_180 = a3->f0x18_64;
        local_178 = v6;
        local_190 = v7;
        *(uint32_u *)local_15c = v5;
        sub_144fa9690(local_130, a2, local_15c, 0);
        v9 = (void *)a3 + 32;
        v10 = (struct s_142ee5db0_35 *)sub_1408f8440(v9, local_130);
        if (v10->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v10->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v10->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v10->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
            *(uint128_t *)&local_15c[20] = *(uint128_u *)&v10->f0x10_64;
            v8 = v10->f0x3c_32;
            local_180 = v10->f0x20_64;
        }
        v11 = (void *)a4 + 32;
        local_18c = v8;
        local_170 = (uint64_t)a2;
        local_188 = (uint64_t)a1;
        v12 = (struct s_142ee5db0_36 *)sub_1408f8440(v11, local_130);
        v13 = local_190;
        if (v12->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v12->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v12->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v12->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
            *(uint128_t *)&local_15c[4] = *(uint128_u *)&v12->f0x10_64;
            v13 = v12->f0x3c_32;
            local_178 = v12->f0x20_64;
        }
        v14 = (void *)a3->f0x38_64;
        v15 = *(uint128_t *)&local_15c[4];
        v16 = *(uint32_u *)(v14 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v14 + 8);
        *(uint64_u *)&local_88[8] = 0;
        *(uint32_u *)&local_88[16] = 0xdfadcfb3;
        *(uint8_t *)&local_88[20] = 0;
        *(ptr_u *)local_88 = (void *)&g_1466246a0;
        v17 = local_180;
        *(uint128_u *)&local_88[24] = *(uint128_u *)v9;
        *(uint128_u *)&local_88[40] = v15;
        *(uint64_u *)&local_88[56] = v17;
        *(uint32_u *)&local_88[64] = v16;
        *(uint32_u *)&local_88[68] = v13;
        sub_142ed8200(v2, local_88, 68);
        v18 = (void *)a4->f0x38_64;
        v19 = *(uint128_t *)&local_15c[20];
        v20 = *(uint32_u *)(v18 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v18 + 8);
        *(uint64_u *)&local_d0[8] = 0;
        *(uint32_u *)&local_d0[16] = 0xdfadcfb3;
        *(uint8_t *)&local_d0[20] = 0;
        *(ptr_u *)local_d0 = (void *)&g_1466246a0;
        v21 = local_178;
        *(uint128_u *)&local_d0[24] = *(uint128_u *)v11;
        *(uint128_u *)&local_d0[40] = v19;
        *(uint64_u *)&local_d0[56] = v21;
        *(uint32_u *)&local_d0[64] = v20;
        *(uint32_u *)&local_d0[68] = local_18c;
        sub_142ed8200(v2, local_d0, 68);
        if (v2->f0x16c_32 != 2) {
            VCALL(v2, 3)(v2, 1);
            *(uint32_u *)local_188 = *(uint32_u *)&g_14ab3cd80;
        } else {
            sub_140daaba0(local_170, local_188, &local_168);
        }
        sub_144fa9760(local_130);
    }
    return;
}
