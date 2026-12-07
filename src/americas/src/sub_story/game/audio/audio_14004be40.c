#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"

void sub_14004be40(void *a1, uint32_t a2)
{
    uint32_t v1, v9, v10, v12;
    uint64_t v2, v5, v7, v8, v16;
    uint8_t v3;
    void *v4, *v6;
    int32_t v11, v13;
    float v14;
    uint128_t v15;

    if (*(uint32_u *)&g_1475289ac <= a2) {
        v1 = *(uint32_u *)&g_149f361c8;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint64_u *)&g_1475289b0 + (uint64_t)a2 * 24;
    v3 = *(uint8_t *)(v2 + 20);
    if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
        v1 = *(uint32_u *)&g_149f361c8;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (__builtin_expect(!!((v3 & 6) == 2), 1)) {
        v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v2 << 5) + 8) + ((uint64_t)*(uint32_u *)(v2 + 4) << 6) + 8) + ((uint64_t)*(uint32_u *)(v2 + 12) << 4) + 8);
        *(uint32_u *)a1 = v1;
        return;
    }
    v4 = *(ptr_u *)&g_1475289a0;
    v5 = (uint64_t)*(uint32_u *)(v2 + 4) << 6;
    v6 = *(ptr_u *)(v4 + ((uint64_t)*(uint32_u *)v2 << 5) + 8);
    v7 = ((uint64_t)*(uint32_u *)(v2 + 12) << 5) + *(uint64_u *)(v6 + v5 + 24);
    if ((v3 & 2) != 0) {
        v1 = *(uint32_u *)(v7 + 12);
        *(uint32_u *)a1 = v1;
        return;
    }
    v8 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88)(*(uint64_u *)&g_147528a10, v6, v5, v4);
    v9 = *(uint32_u *)(v2 + 16);
    if (v9 == 0xcae8c265 || v9 == 0xaa07e586) {
        v10 = *(uint32_u *)(v7 + 16);
        v11 = v10 >> 24;
        v12 = *(uint32_u *)(v7 + 12);
        v13 = v10 & 0xff;
        v14 = f32_min_x86((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147528a1c) * 0.00033333333f, 1.0f);
        v15 = v_lshrv32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
        v16 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v15)), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_sitof32x4(v15))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
        v1 = (uint32_t)(v16 >> 32) | ((uint32_t)v16 | ((f32_to_i32_trunc(f32_fma(v14, (float)(int32_t)((v12 >> 24) - v11), (float)v11)) << 24) | (f32_to_i32_trunc(f32_fma(v14, (float)(int32_t)((v12 & 0xff) - v13), (float)v13)) & 0xff)));
        *(uint32_u *)a1 = v1;
        return;
    }
    if (*(uint32_u *)(v7 + 20) > (uint16_t)v8) {
        v1 = *(uint32_u *)(v7 + 16);
        *(uint32_u *)a1 = v1;
        return;
    }
    v1 = *(uint32_u *)(v7 + 12);
    *(uint32_u *)a1 = v1;
    return;
}
