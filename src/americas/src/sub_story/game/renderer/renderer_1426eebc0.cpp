#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426eebc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"

void *class_14621ad00::vf59(void *a2)
{
    uint32_t v1, v4, v5;
    uint128_t v2, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1426eebc0_32 *v3;
    void *v6, *v10;

    v1 = this->f0xb8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v2 = 0;
        } else {
            v7 = this->f0xe0_32;
            v8 = this->f0xe4_32;
            v9 = this->f0xe8_32;
            v10 = ((char *)(v6)) + v4 * v3->f0x8_32;
            v11 = *(uint128_t *)(((char *)(v10)) + 112);
            v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v11)));
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_shuffle32x4(v12, v11, 0, 1, 2, 7);
            v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
            v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v2 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        }
    }
    *(uint128_t *)a2 = v2;
    return a2;
}
