#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419ca60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14419c7c0.h"
#include "americas/src/sub_story/game/camera/camera_14419c830.h"

void class_1465b0980::vf15()
{
    struct s_14419ca60_32 *v1, *v11;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14419ca60_33 *v4;
    void *v7, *v12;
    uint128_t v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_14;

    v1 = (struct s_14419ca60_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1, &local_14);
    if (local_14 != 0x27a450bb) {
        return;
    }
    v2 = this->f0x58_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = this->f0x60_32;
            v9 = this->f0x64_32;
            v10 = this->f0x68_32;
            v11 = (struct s_14419ca60_32 *)this->f0x18_64;
            v12 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
            v13 = *(uint128_t *)(((char *)(v12)) + 112);
            v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 64), v13)));
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_shuffle32x4(v14, v13, 0, 1, 2, 7);
            v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v13), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)v11)) + 992) = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            v11->f0x458_8 = (v11->f0x458_8 & 0x7d) | 0x80;
        }
    }
    return;
}
