#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9fea0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"

uint64_t class_1463cd450::vf16()
{
    uint32_t v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    void *v13, *v28;
    uint64_t v14, v26, v27;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;

    v1 = *(uint32_u *)&g_14abbef44;
    this->f0x1610_32 = v1;
    v2 = this->f0x15f0_32;
    if (v2 >= 3) {
        this->f0x94_32 = 0x7f7fffff;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
        v4 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v5 = v_fsub32x4(v4, v3);
        v6 = v_fsub32x4(v3, v4);
        v7 = v_fmul32x4(v6, v6);
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = rcpps(v11);
        this->f0x9c_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v12), as_f32((uint32_t)v12)) * as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        *(uint32_u *)(((char *)((void *)this)) + (uint64_t)(uint32_t)(v2 - 1) * 160 + 148) = 0x7f7fffff;
        v13 = ((char *)((void *)this)) + 352;
        v14 = (int64_t)v2 - 2;
        for (;;) {
            v15 = *(uint128_t *)(((char *)(v13)) - 320);
            v16 = *(uint128_t *)(((char *)(v13)) - 160);
            v17 = *(uint128_t *)v13;
            local_a8 = v17;
            local_b8 = v16;
            local_c8 = v15;
            sub_1451c1310(&local_98, &local_c8, &local_b8, &local_a8);
            v18 = v_fsub32x4(v16, v17);
            v19 = v_fsub32x4(v17, v16);
            v20 = v_fmul32x4(v18, v18);
            v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = rsqrtps(v22);
            v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
            v25 = rcpps(v24);
            *(uint32_u *)(((char *)(v13)) - 44) = local_98;
            *(float_u *)(((char *)(v13)) - 36) = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v25), as_f32((uint32_t)v25)) * as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
            if (v14 == 1) {
                return 0x7f7fffff;
            }
            v13 = ((char *)(v13)) + 160;
            v14 = v14 - 1;
        }
    }
    if (v2 < 1) {
        v26 = v1;
    } else {
        v26 = ((int64_t)v2 << 5) + ((int64_t)v2 << 7);
        v27 = 0;
        do {
            v28 = ((char *)((void *)this)) + v27;
            *(uint32_u *)(((char *)(v28)) + 148) = 0x7f7fffff;
            *(uint32_u *)(((char *)(v28)) + 156) = 0;
            v27 = v27 + 160;
        } while (v26 != v27);
    }
    return v26;
}
