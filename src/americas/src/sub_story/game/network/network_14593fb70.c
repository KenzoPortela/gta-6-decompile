#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593fb70.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

struct s_14593fb70_0 *sub_14593fb70(struct s_14593fb70_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6;
    int32_t v2;
    float v3;
    uint64_t v4;
    uint64_t local_40;

    v1 = a2 << 1;
    v2 = v1 * v1;
    a1->f0x8_64 = (a2 << 33) | v1;
    v3 = f32_round_floor((float)v2 * 1.5258789e-5f);
    sub_14593fc40(&local_40, insert128(xmm0, as_u32(v3 * 0.16666667f), 0, 32), 128.0f);
    a1->f0x0_64 = local_40;
    sub_14593fc40(&local_40, insert128(xmm0, as_u32(v3 * 0.33333334f), 0, 32), 256.0f);
    v4 = local_40;
    a1->f0x10_64 = v4;
    if (__builtin_expect(!!((int32_t)((uint32_t)v4 * (uint32_t)(v4 >> 32) * 6) > v2 << 1), 0)) {
        a1->f0x8_64 = 0x18000000200;
        v5 = 384;
        v6 = 512;
    } else {
        v5 = v1;
        v6 = v1;
    }
    a1->f0x18_32 = (v5 * v6) << 1;
    return a1;
}

void sub_14593fc40(void *a1, uint128_t a2, float a3)
{
    float v1;
    uint128_t v2, v3, v4;

    v1 = f32_round_floor(f32_sqrt(f32_round_floor(as_f32((uint32_t)a2))));
    v2 = (uint128_t)as_u32(a3);
    v3 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(insert128(a2, as_u32(v1), 0, 32), insert128(a2, as_u32(v1 + v1), 0, 32), 0, 4, 2, 3), 0x4300000043800000), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v4 = v_ftosi_rtz32x4(v3);
    *(uint64_u *)a1 = v4 | (v_ftosi_rtz32x4(v_fsub32x4(v3, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v4, 31));
    return;
}
