#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c8710.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c87c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc890.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141116f00(void)
{
    sub_141116f10();
    return 1;
}

void sub_141116f10(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1;
    uint128_t v2, v4, v5, v25, v26, v27, v28, v29;
    struct s_141116f10_32 *v3;
    uint32_t v6, v7, v10, v11, v12, v14, v18, v21, v23, v24;
    void *v8, *v13, *v19, *v22, *v30, *v32, *v34;
    uint64_t v9, v15, v16, v17, v20, v31, v33, v35;
    uint8_t local_7e8[256];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    sub_1435cc890();
    v1 = *(float_u *)&g_148d33998;
    memcpy(local_7e8, sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0), 1840);
    sub_144fa0510(local_7e8, 0.0, 0.0);
    v2 = *(uint128_t *)&local_7e8[240];
    v3 = *(ptr_u *)&g_14a02cf00;
    if (v3 != NULL && v3->f0x7b0_64 != 0) {
        sub_1451a1110(local_a8);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_a8, *(uint16_u *)&local_a8[2]) != 0) {
            v4 = *(uint128_t *)&g_147531150;
            v5 = v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 5, 5), v_shuffle32x4(v4, v4, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000);
            *(uint8_t *)&g_148982120 = v5 == 0;
            if (v5 != 0) goto L_b7;
            sub_144fa78a0(local_7e8, local_a8);
            local_b8 = v4;
            sub_1410c87c0(&local_b8, local_a8, &g_148982000);
            goto L_b7;
        }
    }
    *(uint8_t *)&g_148982120 = 1;
    sub_145252bd0(&g_148982000, local_7e8, 1);
L_b7:
    sub_145252bd0(&g_148982090, local_7e8, 1);
    v6 = *(uint32_u *)&g_148982224;
    *(uint128_t *)&g_148982130 = v2;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_148982228;
        v9 = 0x148980001;
        v7 = 0;
        for (;;) {
            v10 = *(uint16_u *)(*(uint64_u *)(v8 + ((uint32_t)((uint64_t)(uint16_t)(v9 - 1) * 5) << 4) + 32) + 120);
            v7 = v7 + v10;
            if (v6 > (uint16_t)v9) {
                v9 = (uint32_t)v9 + 1;
            } else {
                break;
            }
        }
    }
    v11 = *(uint32_u *)&g_148982234;
    if (*(uint32_u *)&g_148982264 >= v11) {
        v12 = v11;
        v13 = *(ptr_u *)&g_148982268;
    } else if (*(uint32_u *)&g_148982260 >= v11) {
        v12 = v11;
        v13 = *(ptr_u *)&g_148982268;
    } else {
        v13 = (void *)sub_144d9c140(2, (uint64_t)v11 << 1);
        v14 = *(uint32_u *)&g_148982264;
        if (v14 != 0) {
            memcpy(v13, *(uint64_u *)&g_148982268, (uint64_t)v14 << 1);
        }
        v15 = *(uint64_u *)&g_148982268;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(ptr_u *)&g_148982268 = v13;
        *(uint32_u *)&g_148982260 = v11;
        v12 = *(uint32_u *)&g_148982234;
    }
    *(uint32_u *)&g_148982264 = v11;
    v16 = (((uint64_t)v12 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v17 = (uint64_t)local_7e8 - v16;
    *(uint32_u *)&local_a8[4] = 0;
    *(uint64_u *)&local_a8[8] = v17;
    *(uint32_u *)local_a8 = v12;
    if (v12 == 0) {
        v18 = 0;
    } else {
        v19 = *(ptr_u *)&g_148982238;
        v20 = 0;
        v18 = 0;
        do {
            v21 = (uint32_t)v20 & 0xffff;
            v22 = v19 + (v21 << 6);
            v23 = *(uint16_u *)(*(uint64_u *)(v22 + 32) + 200);
            *(uint16_u *)(v13 + ((uint64_t)v21 << 1)) = v20;
            v24 = v20 + 1;
            v25 = *(uint128_t *)v22;
            v26 = *(uint128_t *)(v22 + 16);
            *(uint32_u *)&local_a8[4] = v24;
            v18 = v18 + v23;
            v27 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v25, v26), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v26, v25), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v20 << 2)) = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v20 = v24;
        } while (v12 > (v24 & 0xffff));
    }
    sub_1435d1000(v13, v13 + ((uint64_t)v11 << 1), v11, local_a8);
    *(uint64_u *)&g_148982270 = 0;
    *(uint64_u *)&g_148982280 = 0;
    *(uint32_u *)&g_14898228c = 0;
    *(uint32_u *)&g_148abaa94 = 0;
    *(uint32_u *)&g_148b08c9c = 0;
    *(uint32_u *)&g_148b2fda4 = 0;
    *(uint32_u *)&g_148b37abc = 0;
    *(uint32_u *)&g_148982244 = 0;
    *(uint32_u *)&g_148982254 = 0;
    if (*(uint32_u *)&g_148982240 < v7) {
        v30 = (void *)sub_144d9c140(2, (uint64_t)v7 << 2);
        if (*(uint32_u *)&g_148982244 != 0) {
            memcpy(v30, *(uint64_u *)&g_148982248, (uint64_t)*(uint32_u *)&g_148982244 << 2);
        }
        v31 = *(uint64_u *)&g_148982248;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(ptr_u *)&g_148982248 = v30;
        *(uint32_u *)&g_148982240 = v7;
    }
    if (*(uint32_u *)&g_148982250 < v18) {
        v32 = (void *)sub_144d9c140(2, (uint64_t)v18 << 2);
        if (*(uint32_u *)&g_148982254 != 0) {
            memcpy(v32, *(uint64_u *)&g_148982258, (uint64_t)*(uint32_u *)&g_148982254 << 2);
        }
        v33 = *(uint64_u *)&g_148982258;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        *(ptr_u *)&g_148982258 = v32;
        *(uint32_u *)&g_148982250 = v18;
    }
    if (v1 > 0.0f) {
        if (*(uint32_u *)&g_148b37aa8 == 0) {
            v34 = (void *)sub_144d9c140(8, 0x19640);
            if (*(uint32_u *)&g_148b37aac != 0) {
                memcpy(v34, *(uint64_u *)&g_148b37ab0, (uint64_t)*(uint32_u *)&g_148b37aac << 4);
            }
            v35 = *(uint64_u *)&g_148b37ab0;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(ptr_u *)&g_148b37ab0 = v34;
            *(uint32_u *)&g_148b37aa8 = 6500;
        }
        (void)(atomic_xchg32((uint64_t)&g_148b37aac, 0));
    }
    *(v256_u *)&g_148d337e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d337c0 = v256(0, 0, 0, 0);
    return;
}
