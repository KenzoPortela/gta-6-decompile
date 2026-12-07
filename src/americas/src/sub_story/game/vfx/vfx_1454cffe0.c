#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145422850.h"

void sub_1454cffe0(struct s_1454cffe0_0 *a1, struct s_1454cffe0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v23, v24, v25, v27, v28, v30, v32, v33, v34, v38, v39, v41;
    uint64_t v2, v10, v26, v29, v35, v36, v37, v40, v43, v44, v46, v47;
    struct s_1454cffe0_35 *v3;
    struct s_1454cffe0_32 *v4;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v16, v17, v20, v22;
    struct s_1454cffe0_33 *v11;
    float v18, v19;
    void *v21, *v45;
    struct s_145423410_2 *v31;
    struct s_145423410_2 *v42;
    int32_t v48;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_c0 = sub_144ef6cb0(a2->f0x270_32);
    v1 = a1->f0x140c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_1454cffe0_32 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = *(uint128_t *)a2;
    if (v4->f0x30_8 != 3) {
        v8 = v7;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (struct s_1454cffe0_33 *)sub_144e63d10(v4->f0x9c_32);
        if (v11 == NULL) {
            v9 = 0;
        } else {
            v12 = *(uint128_t *)((void *)v4 + 96);
            v13 = (uint128_t)*(uint32_u *)(v11->f0x928_64 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = *(uint128_t *)((void *)v4 + 80);
            v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v14, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            v20 = insert128(v13, as_u32(as_f32((uint32_t)v13) / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)))), 0, 32);
            v9 = v_shuffle32x4(v20, v20, -1, -1, 4, -1);
        }
        v21 = (void *)v4->f0x28_64;
        if (v21 == NULL) {
            v8 = v7;
            v10 = 0;
        } else {
            v10 = VCALL(v21, 35)(v21);
            v8 = *(uint128_t *)a2;
        }
    }
    a2->f0x299_8 = 0;
    *(uint128_t *)&a2->f0x250_64 = 0;
    v22 = v_shuffle32x4(v7, v8, 0, 1, 2, 7);
    v23 = a1->f0x1400_32;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = a2->f0x2e0_32;
        if (v25 == 0) {
            v26 = 0;
            v27 = 0;
            v28 = v23;
            for (;;) {
                v29 = (int32_t)v26;
                if (v27 != 0) {
                    if (*(uint32_u *)((void *)a1 + v29 * 40 + 24) == v27) break;
                } else {
                    if (a3 != 0) {
                        if (*(float_u *)((void *)a1 + v29 * 40 + 28) > a2->f0x290_f32) goto L_b28;
                    }
                    v30 = a2->f0x8c_32;
                    v31 = (struct s_145423410_2 *)local_c0;
                    local_88 = v9;
                    local_98 = v22;
                    if ((uint8_t)sub_145423410(a1, &local_98, v31, (void *)a1 + v29 * 40, v10, &local_88, v30, a3) != 0) {
                        a2->f0x250_64 = a2->f0x250_64 | ((uint64_t)1 << ((uint8_t)v26 & 0x3f));
                    }
                }
            L_b28:
                v32 = a1->f0x1400_32;
                v33 = (uint32_t)v26 + 1;
                if (v33 >= v32) {
                    v34 = v32;
                    v24 = v34;
                    goto L_b13;
                }
                v26 = v33;
                v27 = a2->f0x2e0_32;
                v28 = v32;
            }
            v35 = a2->f0x250_64;
            a2->f0x250_64 = v35 | ((uint64_t)1 << (v26 & 0x3f));
        } else {
            v36 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)a1 + (int64_t)(int32_t)v36 * 40 + 24) == v25) {
                    v37 = 0;
                    v28 = v23;
                    break;
                }
                v38 = (uint32_t)v36 + 1;
                if (v23 == v38) {
                    v39 = v23;
                    v24 = v39;
                    goto L_b13;
                }
                v36 = v38;
            }
            a2->f0x250_64 = v37 | ((uint64_t)1 << (v36 & 0x3f));
        }
        v24 = v28;
    }
L_b13:
    if (a1->f0x1404_32 != 0) {
        v40 = 0;
        do {
            v41 = a2->f0x8c_32;
            v42 = (struct s_145423410_2 *)local_c0;
            local_a8 = v9;
            local_b8 = v22;
            if ((uint8_t)sub_145423410(a1, &local_b8, v42, (void *)a1 + (int64_t)(int32_t)v40 * 40 + 2560, v10, &local_a8, v41, a3) != 0) {
                a2->f0x258_64 = a2->f0x258_64 | ((uint64_t)1 << ((uint8_t)v40 & 0x3f));
            }
            v40 = v40 + 1;
        } while ((uint32_t)v40 < a1->f0x1404_32);
        v24 = a1->f0x1400_32;
    }
    if (v24 == 0) {
        a1->f0x1698_64 = a1->f0x1698_64 | a2->f0x250_64;
        return;
    }
    v43 = (uint64_t)v24 - 1;
    v44 = (v43 < 63 ? v43 : 63) + 1;
    v45 = (void *)a1 + 12;
    v46 = 0;
    do {
        if (*(uint64_u *)(v45 - 12) == 0) goto continue_1454d01d1;
        if ((a2->f0x250_64 >> (v46 & 0x3f)) & 1) {
            v47 = (uint64_t)a1 + v46 + 5400;
            *(uint8_t *)v47 = *(uint8_t *)v47 + 1;
            v48 = *(uint32_u *)v45;
            if (v48 <= 2) {
                a2->f0x299_8 = a2->f0x299_8 | (uint8_t)((uint32_t)1 << ((uint8_t)v48 & 0x1f));
            }
        }
        *(uint8_t *)((void *)a1 + v46 + 5720) = v46;
        *(uint32_u *)((void *)a1 + (v46 << 2) + 5464) = *(uint32_u *)v45;
    continue_1454d01d1:
        v46 = v46 + 1;
        v45 = v45 + 40;
    } while (v44 != v46);
    a1->f0x1698_64 = a1->f0x1698_64 | a2->f0x250_64;
    return;
}
