#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

uint64_t sub_140bbf5f0(struct s_140bbf5f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    uint128_t v4;
    uint128_t local_28;

    sub_140bbf770(((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 552)), ((char *)((void *)a1)) + 736, ((char *)((void *)a1)) + 816, a4);
    ((struct class_146520fd0 *)((struct class_146520fd0 *)a1))->vf20();
    v1 = a1->f0x3b4_32;
    a1->f0x3b8_8 = v1 == 0;
    a1->f0x3b9_8 = v1 == 2;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 0) {
            v2 = v1;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 752) = *(uint128_t *)&a1->f0x300_64;
            v2 = v1;
        }
    } else {
        v2 = ((uint64_t)(sub_14068a740(a1, &local_28)));
        v3 = a1->f0x314_f32 * 0.03125f;
        v4 = (uint128_t)as_u32(1.0f / v3);
        a1->f0x300_64 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fround_rdn32x4(v_fmul32x4((uint128_t)a1->f0x2e0_64, v_shuffle32x4(v4, v4, 0, 0, 0, 0))), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_28));
    }
    return v2;
}

int16_t class_146520fd0::vf20()
{
    float v1;
    uint16_t v2, v3;
    uint64_t local_18;

    if (__builtin_expect(!!((this->f0x12c_8 & 2) != 0), 0)) {
        QueryPerformanceCounter(&local_18);
        if ((float)(int64_t)(local_18 - this->f0x100_64) * *(float_u *)&g_149e4f5c0 >= 1.0f) {
            this->f0x12c_8 = this->f0x12c_8 & 0xfd;
            v1 = this->f0x120_f32;
            this->f0x124_32 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(__clobbered_xmm1, as_u32(f32_min_x86((float)(int64_t)(uint64_t)this->f0xfc_32 * 1.5f, v1)), 0, 32);
        }
    }
    v2 = this->f0xb8_16;
    v3 = this->f0x1f8_16;
    this->f0xb8_16 = bswap16(v2);
    this->f0x1f8_16 = bswap16(v3);
    return v2;
}

void sub_140bbf770(struct s_1451a8ee0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    v256_t v1;
    uint8_t local_a0[52];
    uint8_t local_60[52];

    v1 = *(v256_t *)&g_14617a320;
    *(v256_u *)&local_60[4] = v1;
    *(uint64_u *)&local_60[36] = 0x4316000042480000;
    *(v256_u *)&local_a0[4] = v1;
    *(uint64_u *)&local_a0[36] = 0x4316000042480000;
    *(uint64_u *)&local_60[44] = 0x100000000;
    *(uint64_u *)&local_a0[44] = 0x100000000;
    sub_1451a8ee0(a1, local_60, local_a0);
    *(uint128_t *)a3 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_60[28], (uint128_t)*(uint32_u *)&local_60[36], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_60[40], 0, 1, 4, 3), insert128(a4, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&local_60[48]), 0, 32), 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a3)) + 32) = *(uint128_u *)&local_60[4];
    *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(*(uint128_u *)&local_60[20], (uint128_t)*(uint32_u *)&local_60[44], 0, 1, 4, 3);
    *(uint128_t *)(((char *)(a3)) + 64) = 0;
    *(uint128_t *)(((char *)(a3)) + 80) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_a0[28], (uint128_t)*(uint32_u *)&local_a0[36], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_a0[40], 0, 1, 4, 3), insert128(a4, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&local_a0[48]), 0, 32), 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a3)) + 96) = *(uint128_u *)&local_a0[4];
    *(uint128_t *)(((char *)(a3)) + 112) = v_shuffle32x4(*(uint128_u *)&local_a0[20], (uint128_t)*(uint32_u *)&local_a0[44], 0, 1, 4, 3);
    return;
}
