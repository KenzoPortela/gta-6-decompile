#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"

void sub_140606980(struct s_140606980_0 *a1, struct s_140606980_1 *a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_140606a60((a1->f0xc0_32 >> 19) & 0x1f, &local_3c, &local_40, &local_44, &local_48);
    v1 = as_f32(local_3c);
    v2 = as_f32(local_40) - v1;
    if (__builtin_expect(!!(!(v2 > 0.0f)), 0)) {
        v3 = 1.0f;
    } else {
        v4 = (as_f32((uint32_t)a3) - v1) / v2;
        v3 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
    }
    a2->f0x20_8 = f32_to_i32_trunc(v3 * 255.0f);
    v5 = as_f32(local_44);
    a2->f0x14_f32 = f32_fma(a1->f0x108_f32, f32_fma(v3, as_f32(local_48) - v5, v5), a1->f0x10c_f32);
    return;
}

void sub_140606a60(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1491884f8 + 792) + 104) + (uint64_t)a1 * 112;
    *(uint32_u *)a2 = *(uint32_u *)(v2 + 52);
    *(uint32_u *)a3 = *(uint32_u *)(v2 + 56);
    *(uint32_u *)a4 = *(uint32_u *)(v2 + 40);
    *(uint32_u *)v1 = *(uint32_u *)(v2 + 36);
    return;
}
