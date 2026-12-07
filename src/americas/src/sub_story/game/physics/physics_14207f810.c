#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207f810.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

void sub_14207f810(struct s_14207f810_0 *a1, struct s_14207f810_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14207f810_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v13;
    float v9;
    uint64_t v12;
    void *v14, *v16, *v17;
    v256_t v15;
    uint128_t local_68;
    uint8_t local_58[8];

    if (__builtin_expect(!!(a3 > 1), 0)) {
        if (a3 == 2) {
            VCALL(a1, 16)(a1, local_58);
            v1 = a1->f0x1c_16;
            v2 = *(ptr_u *)(a2->f0x70_64 + ((uint64_t)v1 << 3));
            v3 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v4 = v_shuffle32x4(v3, v3, 3, 2, 5, 7);
            v5 = v_fmul32x4(v4, 0);
            v6 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v_fadd32x4(0x3f800000, v5), 64, 64), v_fsub32x4(v5, 0x3f800000), 0, 1, 6, 3);
            v7 = v_fmul32x4(v4, u128(0x3f800000, 0x0));
            v8 = v_fmul32x4(v4, 0x3f80000000000000);
            v9 = v2->f0x34_f32 - v2->f0x24_f32 + *(float_u *)&local_58[4];
            v10 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(u128(0x3f800000, 0x0), v8), 64, 64), v_fsub32x4(v8, u128(0x3f800000, 0x0)), 0, 1, 6, 3);
            v11 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(0x3f80000000000000, v7), 64, 64), v_fsub32x4(v7, 0x3f80000000000000), 0, 1, 6, 3);
            v12 = a2->f0x78_64 + ((uint32_t)v1 << 6);
            *(uint128_t *)v12 = v_shuffle32x4(v6, v6, 0, 2, 7, 7);
            v13 = v_shuffle32x4(v10, v10, 0, 2, 7, 7);
            *(uint128_t *)(v12 + 16) = v_shuffle32x4(v11, v11, 0, 2, 7, 7);
            *(uint128_t *)(v12 + 32) = v13;
            *(uint128_t *)(v12 + 48) = v_shuffle32x4(v13, (uint128_t)as_u32(v9 * -0.5f), -1, -1, 4, -1);
            a2->f0x9c_8 = a2->f0x9c_8 | 4;
        }
    } else {
        v14 = (void *)a2->f0x78_64;
        v15 = *(v256_u *)(v14 + 32);
        v16 = v14 + ((uint32_t)a1->f0x1c_16 << 6);
        *(v256_u *)v16 = *(v256_u *)v14;
        *(v256_u *)(v16 + 32) = v15;
        a2->f0x9c_8 = a2->f0x9c_8 | 4;
        v17 = *(ptr_u *)(a2->f0x70_64 + ((uint64_t)a1->f0x1c_16 << 3));
        local_68 = 0;
        sub_144ee47b0(v17, &local_68);
    }
    return;
}
