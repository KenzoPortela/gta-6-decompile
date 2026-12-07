#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f8000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"

void sub_1424f8000(struct s_1424f8000_0 *a1, struct s_1424f8000_1 *a2, struct s_1424f8000_2 *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v2, v6, v7, v9, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v26;
    uint8_t v3, v4, v48;
    struct s_1424f8000_35 *v5;
    struct s_1424f8000_32 *v8;
    struct s_1424f8000_34 *v10;
    void *v16, *v20;
    uint128_t v17, v21, v28, v29, v30, v33, v34, v36, v44, v49, v50;
    float v27, v31, v32, v35, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v51, v52;

    v1 = a11;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    v5 = (struct s_1424f8000_35 *)a5;
    v6 = a9;
    v7 = a10;
    v8 = (struct s_1424f8000_32 *)a2->f0x8_64;
    v9 = v8->f0x30_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = v9 - 1;
        v12 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = (v14 >> 16) ^ v14;
        v16 = (void *)v8->f0x38_64;
        v17 = (uint8_t)v15 & 0x7f;
        v18 = v15 >> 7;
        for (;;) {
            v19 = v18 & v11;
            v20 = v16 + (uint64_t)v19 * 144;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v12) goto continue_1424f80ff;
                    v25 = (v19 << 4) | v24;
                    if (v25 == -1) {
                        v10 = NULL;
                        goto break_b11;
                    }
                    v10 = *(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v16 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_1424f80ff:
                    v26 = (v23 - 1) & v23;
                    v23 = v26;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                v10 = NULL;
                break;
            }
            v18 = v19 + 1;
        }
    }
break_b11:
    v27 = as_f32(v7 & 0x7fffffff);
    v28 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a3 + 512), *(uint128_u *)((void *)a3 + 560)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (!(v27 > 0.1f)) {
        v31 = 0.0f;
    } else {
        v31 = v5->f0x8_f32 * a3->f0x0_f32;
    }
    v32 = as_f32((uint32_t)(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v33 = sub_1424f83c0(v6);
    if ((a4 & 1) == 0) {
        v34 = 0xbf800000;
    } else {
        v34 = 0x3f800000;
    }
    v35 = as_f32((uint32_t)((uint128_t)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) == as_f32((uint32_t)v33)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v37 = v10->f0x24_f32;
    v38 = v10->f0x1c_f32;
    v39 = v10->f0x20_f32;
    if (v37 >= 1e-6f) {
        v40 = f32_fma(f32_min_x86(1.0f, v32 / v37), v39 - v38, v38);
    } else {
        v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 <= v32), (uint128_t)as_u32(v39), (uint128_t)as_u32(v38)));
    }
    v41 = v10->f0x18_f32;
    v42 = v5->f0x1c_f32;
    v43 = v5->f0x20_f32;
    if ((v3 & v4) != 0 || a2->f0x73_8 != 0) {
        v44 = sub_1424f83c0(v2);
        if ((a3->f0x143e_8 & 1) == 0) {
            v45 = 0.0f;
        } else {
            v46 = as_f32((uint32_t)v36) * v35 * as_f32((uint32_t)v44) * (v42 * v41);
            v31 = as_f32((uint32_t)v30) * as_f32(v1 ^ 0x80000000) * a2->f0x78_f32;
            v45 = v46 / v43;
        }
    } else {
        v47 = v10->f0x14_f32;
        v48 = a3->f0x143e_8;
        if (v27 > 0.1f || v32 > 2.5f || v48 != 0) {
            v49 = sub_1424f83c0(v2);
            v50 = sub_1424f83c0(v30);
            if (v48 == 0) {
                v51 = f32_fma(v35, 1.4285715f, -0.42857146f);
                v45 = v40 * (v42 * (as_f32((uint32_t)v36) * as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51))) * v47) * as_f32((uint32_t)v50)) / v43;
            } else {
                v52 = as_f32((uint32_t)v49) * (as_f32((uint32_t)v36) * v35) * (v42 * v41);
                v31 = as_f32((uint32_t)v30) * as_f32(v1 ^ 0x80000000) * a2->f0x78_f32;
                v45 = v52 / v43;
            }
        } else {
            v45 = 0.0f;
        }
    }
    a1->f0x0_f32 = v31;
    a1->f0x4_f32 = v45;
    return;
}

uint128_t sub_1424f83c0(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
}
