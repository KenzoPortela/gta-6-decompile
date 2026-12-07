#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14157bc00.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"

int32_t sub_14157bc00(struct s_14157bc00_0 *a1)
{
    uint64_t rdi;
    struct s_14157bc00_32 *v1, *v2, *v5, *v8;
    uint32_t v3, v7, v9, v16;
    uint64_t v4;
    uint8_t v6, v10;
    float v11, v13, v14, v15, v17;
    uint128_t v12, v18;

    v1 = (struct s_14157bc00_32 *)sub_14157bdc0(a1);
    v2 = (struct s_14157bc00_32 *)a1->f0x8_64;
    v3 = a1->f0x40_32;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        v5 = v2;
        v6 = 1;
    } else {
        v5 = (struct s_14157bc00_32 *)sub_14157bd60(v3);
        v6 = v5 != NULL;
    }
    a1->f0x28_64 = (uint64_t)v5;
    v7 = a1->f0x44_32;
    if (v7 == 0) {
        v8 = v2;
    } else {
        v8 = (struct s_14157bc00_32 *)sub_14157bd60(v7);
        v4 = (rdi & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    }
    a1->f0x30_64 = (uint64_t)v8;
    v9 = a1->f0x48_32;
    if (v9 == 0) {
        v10 = 1;
    } else {
        v2 = (struct s_14157bc00_32 *)sub_14157bd60(v9);
        v10 = v2 != NULL;
    }
    a1->f0x38_64 = (uint64_t)v2;
    v11 = a1->f0x10_f32;
    if (v5 == NULL) {
        v12 = (uint128_t)as_u32(v11);
    } else {
        v12 = v5->f0x70_32;
    }
    if (v8 == NULL) {
        v13 = v11;
    } else {
        v13 = v8->f0x70_f32;
    }
    if (v2 != NULL) {
        v11 = v2->f0x70_f32;
    }
    v14 = as_f32((uint32_t)v12) - v13;
    v15 = f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)));
    if (!(f32_max_x86(v15, f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14))) {
        v16 = 0xbf800000;
    } else {
        v17 = as_f32((uint32_t)v12) - v11;
        v18 = insert128(v12, as_u32(v17), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v18), v17) <= f32_max_x86(v15, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) * 1e-6f), 0, 32), v12, u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    a1->f0x10_32 = v16;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v10 | ((uint8_t)(uint64_t)v1 | v6));
}

void *sub_14157bd60(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_14999aaf8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14999aaf0;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 120;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 120;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 120 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 4;
    }
    return NULL;
}

int32_t sub_14157bdc0(struct s_14157bdc0_0 *a1)
{
    struct s_14157bdc0_0 *rsi;
    uint32_t v1, v3, v4, v5;
    struct s_14157bdc0_32 *v2;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (struct s_14157bdc0_32 *)sub_14157bd60(v1);
        a1->f0x8_64 = (uint64_t)v2;
        if (v2 == NULL) {
            a1->f0x10_32 = 0xbf800000;
            return 0;
        }
        v3 = v2->f0x70_32;
        rsi = a1;
    } else {
        v3 = 0xbf800000;
    }
    a1->f0x10_32 = v3;
    v4 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x24_8 == 1) {
        v5 = a1->f0x1c_32;
        a1->f0x14_16 = f32_to_i32_trunc(*(float_u *)((void * (*)(FD_ANYARGS))sub_141a326f0)(*(uint64_u *)&g_14999abf0, v5 != 0 ? v5 : 0xe21d2ebd, (uint8_t)v5)   * 1000.0f);
    }
    return v4;
}
