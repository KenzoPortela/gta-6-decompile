#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401db0.h"

struct s_143401db0_0 *sub_143401db0(struct s_143401db0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v2;

    a1->f0x0_32 = 6;
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = (void *)a1 + 32;
    *(uint128_t *)v2 = *(uint128_t *)a3;
    a1->f0x30_64 = a4;
    a1->f0x38_32 = 0;
    a1->f0x3c_16 = 1;
    a1->f0x40_32 = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)v1 = 0;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        *(uint128_t *)v2 = 0;
    }
    return a1;
}
