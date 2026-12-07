#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454bdea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ae70.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454bdea0(void *a1, struct s_1454bdea0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v6, v11, v23, v24;
    uint16_t v4;
    void *v5, *v8, *v10, *v21, *v22, *v25;
    uint128_t v7, v12;
    uint32_t v9, v13, v14, v16, v17;
    float v15, v18, v19;
    struct s_1454bdea0_32 *v20;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = ((uint64_t)a2->f0x4_32 * 36 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)&local_48 - v1;
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint16_u *)&g_148420e28;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = (void *)a2 + 496;
            v3 = 0;
            v6 = v2 + 32;
            do {
                v3 = v3 + 1;
                v7 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v5 - 44))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                *(uint64_u *)(v6 - 32) = v7;
                *(uint32_u *)(v6 - 24) = (uint32_t)(v7 >> 64);
                *(uint32_u *)(v6 - 4) = *(uint32_u *)(v5 - 4);
                *(uint32_u *)v6 = *(uint32_u *)v5;
                *(uint32_u *)(v6 - 20) = *(uint32_u *)(v5 - 96);
                v5 = v5 + 512;
                v6 = v6 + 36;
            } while (v3 < a2->f0x4_32);
        } else {
            v8 = *(ptr_u *)&g_148420e20;
            v9 = (uint32_t)v4 - 1;
            v10 = (void *)a2 + 496;
            v3 = 0;
            v11 = v2 + 32;
            do {
                v3 = v3 + 1;
                v12 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v10 - 44))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                *(uint64_u *)(v11 - 32) = v12;
                *(uint32_u *)(v11 - 24) = (uint32_t)(v12 >> 64);
                *(uint32_u *)(v11 - 4) = *(uint32_u *)(v10 - 4);
                *(uint32_u *)v11 = *(uint32_u *)v10;
                v13 = *(uint32_u *)(v10 - 20);
                v14 = *(uint32_u *)(v10 - 12);
                v15 = *(float_u *)(v10 - 96);
                v16 = v13 >= v9 ? v9 : v13;
                v17 = v14 >= v9 ? v9 : v14;
                *(uint32_u *)(v11 - 16) = v16;
                *(uint32_u *)(v11 - 12) = v17;
                v18 = *(float_u *)(v10 - 8);
                *(float_u *)(v11 - 8) = v18;
                v19 = *(float_u *)(v8 + (uint64_t)v16 * 80 + 68);
                *(float_u *)(v11 - 20) = f32_fma(f32_fma(v18, *(float_u *)(v8 + (uint64_t)v17 * 80 + 68) - v19, v19), -1.0f + *(float_u *)(v10 - 92), 1.0f) * v15;
                v10 = v10 + 512;
                v11 = v11 + 36;
            } while (v3 < a2->f0x4_32);
        }
    }
    v20 = *(ptr_u *)&g_14849b340;
    v21 = (void *)v20->f0xc68_64;
    v22 = (void *)v20->f0xc60_64;
    v23 = *(uint8_t *)(v20->f0xc70_64 + (uint64_t)((*(uint32_u *)(v21 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1589);
    VCALL(a1, 12)(a1, *(uint64_u *)(v22 + (v23 << 3)), v22, v21);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b448, a3);
    v24 = *(uint16_u *)&g_14849b434;
    v25 = *(ptr_u *)a1;
    *(uint64_u *)(v2 - 16) = 36;
    VTCALL(v25, 34)(a1, v24, v2, (v3 << 2) + (v3 << 5));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b436, *(uint64_u *)(*(uint64_u *)&g_14849b6b8 + 40));
    VCALL(a1, 17)(a1, a2->f0x4_32);
    VCALL(a1, 44)(a1, (a2->f0x4_32 + 31) >> 5, 1, 1);
    return;
}
