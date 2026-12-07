#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef6ec0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_143ef6ec0(struct s_143ef6ec0_0 *a1, uint128_t a2)
{
    a1->f0xc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0xc_f32 < 0.0f), a2 | u128(0x8000000080000000, 0x8000000080000000), a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return;
}

struct s_143ef6f00_16 *sub_143ef6f00(void *a1)
{
    struct s_143ef6f00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef6f00_16 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef6f00_16 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ef6f00_16 *)local_8;
        }
    }
    sub_143ef6ec0(v3->f0x10_64, v1->f0x8_32);
    return v3;
}
