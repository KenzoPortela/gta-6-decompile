#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142a47fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622fe0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_14631a150__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a480c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14631a150__vf1(uint64_t a1, void *a2)
{
    sub_142a480c0(a2);
    return a2;
}

int32_t class_14631a150__vf4(void)
{
    return *(uint32_u *)&g_147bc7e10;
}

int8_t class_14631a150::vf17()
{
    float v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t v4, v5;

    v1 = this->f0x10_f32;
    if (1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        this->f0x10_32 = this->f0x8_32;
    }
    v2 = this->f0x18_64;
    v3 = v_fcmp_olt32x4(v_fmax_x86_32x4((uint128_t)v2 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)v2), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v4 = movemask64x2(v_shuffle32x4(v3, v3, 0, 0, 5, 5));
    v5 = v4 >> 1;
    if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
        if (v5 != 0) {
            this->f0x1c_32 = v2;
        }
    } else if (v5 == 0) {
        this->f0x18_32 = 0x3f800000;
    }
    return 1;
}

void sub_142a480c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469708d0;
    return;
}
