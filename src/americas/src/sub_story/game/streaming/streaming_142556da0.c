#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142556da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"

int8_t sub_142556da0(uint32_t a1, void *a2, float a3)
{
    struct s_142556da0_32 *v1;
    struct s_142556da0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142556da0_34 *v4;
    void *v7, *v9;
    struct s_142556da0_35 *v8;
    v256_t v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_b8[64];
    uint128_t local_78;

    v1 = (struct s_142556da0_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142556da0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_142556da0_35 *)sub_144eaa5a0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
            if (v8 != NULL) {
                v9 = (void *)v8->f0x340_64;
                v10 = *(v256_u *)(v9 + 64);
                *(v256_u *)&local_b8[16] = *(v256_u *)(v9 + 80);
                *(v256_u *)local_b8 = v10;
                v11 = *(uint128_t *)(v9 + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
                *(uint128_t *)&local_b8[48] = v13;
                sub_14527bf10(v8, local_b8, &local_78);
                v14 = v_fsub32x4(*(uint128_t *)a2, v13);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), 0x3f800000), local_78), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
                v24 = rsqrtps(v23);
                v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
                v26 = v_fmul32x4(v21, v21);
                v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v28 = v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v27));
                if (a3 > f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
