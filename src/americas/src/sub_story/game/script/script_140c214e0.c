#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c214e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8710.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"

int8_t sub_140c214e0(uint64_t a1, struct s_140c214e0_1 *a2, struct s_140c214e0_2 *a3)
{
    uint128_t xmm5;
    int32_t v1;
    struct s_140c214e0_32 *v2;
    void *v3, *v33;
    struct s_140c214e0_33 *v4;
    uint64_t v5, v19, v30, v31;
    uint8_t v6, v13, v20, v21, v22, v32;
    uint128_t v7, v8, v9, v24, v26, v27, v36;
    float v10, v11, v12, v23, v25, v28, v35, v37;
    uint32_t v14, v15, v16, v17, v18, v29, v34;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3->f0x290_32;
    if (v1 >= (int32_t)a3->f0x74_32) {
        return 0;
    }
    v2 = (struct s_140c214e0_32 *)a2->f0x8_64;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (struct s_140c214e0_33 *)a2->f0x10_64;
    local_68 = (uint64_t)v2;
    v5 = sub_144eb5520(v3, v2, v4);
    if (v5 == 0) {
        return 0;
    }
    v6 = v4->f0x2b_8;
    if (v6 == 12) {
        return 0;
    }
    v7 = *(uint128_u *)v4;
    v8 = v_fsub32x4(v7, *(uint128_u *)((void *)a3 + 16));
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
    if (v12 > a3->f0x20_f32) {
        return 0;
    }
    v13 = *(uint8_t *)(v5 + 26);
    v14 = v4->f0x30_32;
    local_78 = (uint64_t)a2;
    if ((v14 >> 8) & 1 || v13 == 0 || (v14 & 0x1000000) != 0) {
        v15 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        v15 = 0;
    }
    v16 = v4->f0x10_32;
    v17 = a3->f0x78_32;
    v18 = a3->f0x7c_32;
    local_6c = v16;
    v19 = sub_14501b5f0((uint32_t)(v7 >> 96), v16, v17, v18);
    local_60 = v1;
    if ((uint8_t)v19 != 0 || !((*(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 128) >> ((uint32_t)v6 & 0x1f)) & 1)) {
        v20 = v15;
        v21 = 0;
    } else {
        v20 = v15;
        if (!(a3->f0x70_f32 > v12)) {
            v21 = 1;
        } else {
            v21 = 0;
        }
    }
    if (((uint8_t)(v7 >> 96) & 0x40) != 0) {
        v22 = (v2->f0xc_8 & 0x40) == 0;
    } else {
        v22 = 0;
    }
    v23 = (float)(int32_t)(uint32_t)*(uint8_t *)(v5 + 28) * *(float_u *)(g_1461664d0 + ((uint64_t)(v13 == 0) << 2));
    __unknown("unlifted vcvtph2ps",   v4->f0x24_32,   &v24);
    v25 = v23 / f32_max_x86(as_f32((uint32_t)v24), 11.176f) + a2->f0x18_f32;
    v26 = insert128(xmm5, as_u32(v25), 0, 32);
    if (v20 != 0) {
        v26 = v_select32x4(insert128(xmm5, (uint32_t)-(int32_t)(v25 < 100000.0f), 0, 32), insert128(xmm5, as_u32(v25 + 100000.0f), 0, 32), v26);
    }
    a2->f0x1c_32 = v26;
    if (v22 != 0) {
        if (200000.0f > as_f32((uint32_t)v26)) {
            v27 = fmodf(v26, 100000.0f);
            v28 = as_f32((uint32_t)v27) + 200000.0f;
            a2->f0x1c_f32 = v28;
            v22 = __clobbered_rax;
            v26 = insert128(v27, as_u32(v28), 0, 32);
        }
    }
    if (v21 == 0) {
        a2->f0x20_32 = v26;
        return 1;
    }
    if (v1 >= 1) {
        v29 = v4->f0x14_32;
        v30 = (int64_t)v1 << 5;
        v31 = 0;
        do {
            if (*(uint32_u *)((void *)a3 + v31 + 160) == v29) {
                return 0;
            }
            v31 = v31 + 32;
        } while (v30 != v31);
        v22 = v29;
    }
    if (((uint8_t)v16 & 2) != 0) {
        v32 = 1;
    } else {
        v32 = v4->f0x2e_8 != 0;
    }
    v33 = (void *)a3 + ((int64_t)v1 << 5);
    *(uint8_t *)(v33 + 172) = v32;
    *(uint8_t *)(v33 + 173) = v6 > 4;
    *(uint32_u *)(v33 + 160) = v4->f0x14_32;
    v34 = v2->f0x14_32;
    *(uint32_u *)(v33 + 164) = v34;
    *(uint32_u *)(v33 + 168) = a2->f0x1c_32;
    *(uint128_t *)(v33 + 144) = *(uint128_u *)v4;
    a3->f0x290_32 = a3->f0x290_32 + 1;
    v35 = a2->f0x1c_f32;
    if (!(300000.0f > v35)) {
        v22 = v34;
        v26 = (uint128_t)as_u32(v35);
    } else {
        v36 = fmodf(v35, 100000.0f);
        v37 = as_f32((uint32_t)v36) + 300000.0f;
        a2->f0x1c_f32 = v37;
        v22 = __clobbered_rax;
        v26 = insert128(v36, as_u32(v37), 0, 32);
    }
    a2->f0x20_32 = v26;
    return 1;
}
