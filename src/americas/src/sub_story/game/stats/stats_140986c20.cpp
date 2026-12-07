#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140986c20.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"

int8_t class_1465e2430::vf2(uint32_t a2, struct s_14000c2f0_35 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v6;
    int32_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_20;

    v1 = (void *)a5;
    v2 = this->sub_140986ca0(a2);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v4 = a3->f0x24_32;
    v5 = a3->f0x20_32;
    v6 = *(uint128_u *)v2;
    local_48 = *(uint128_u *)(v2 + 16);
    local_38 = v6;
    local_58 = v3;
    sub_140986cb0(&local_38, &local_48, &local_20, v5, v4, ((uint64_t)(&local_58)));
    *(uint128_u *)v1 = local_20;
    return 1;
}

uint64_t class_1465e2430::sub_140986ca0(uint32_t a2)
{
    return this->sub_140986d10(a2);
}

void sub_140986cb0(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a1;
    v2 = (uint128_t)as_u32(a4);
    v3 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), (uint128_t)a5, 0, 1, 2, 4), v_fsub32x4(*(uint128_t *)a2, v1), v1), *(uint128_u *)a6);
    v4 = v_shuffle32x4(v3, insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), 0.0f)), 0, 32), 4, 1, 2, 3);
    *(uint128_u *)a3 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v4), v_fcmp_olt32x4(v4, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v4, u128(0x3a83126f, 0x3f800000));
    return;
}

uint64_t class_1465e2430::sub_140986d10(uint32_t a2)
{
    uint16_t v1, v8;
    void *v2, *v6, *v11;
    uint64_t v3, v4, v5, v9, v10, v12;
    int32_t v7;

    v1 = this->f0x38_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x30_64;
        v3 = v1;
        v4 = (uint64_t)v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)(v4 + v5 * 36);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= (int32_t)a2 ? v5 : ~v5 + v3;
            v4 = v7 < (int32_t)a2 ? (uint64_t)v6 + 36 : v4;
        } while ((int64_t)v3 > 0);
        if (v4 != (uint64_t)v2 + (uint64_t)v1 * 36 && *(uint32_u *)v4 == a2) {
            return v4 + 4;
        }
    }
    v8 = this->f0x48_16;
    if (v8 == 0) {
        return (uint64_t)this + 8;
    }
    v9 = a2 >> 6;
    v10 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
    v11 = (void *)this->f0x40_64;
    v12 = (uint64_t)((uint32_t)v8 << 3) * 5;
    while ((*(uint64_u *)(((char *)(v11)) + (v9 << 3)) & v10) == 0) {
        if (v12 == 40) {
            return (uint64_t)this + 8;
        }
        v11 = ((char *)(v11)) + 40;
        v12 = v12 - 40;
    }
    return (uint64_t)v11 + 8;
}
