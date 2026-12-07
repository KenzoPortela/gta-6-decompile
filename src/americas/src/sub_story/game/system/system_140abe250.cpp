#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140abe1c0.h"

uint64_t class_1463d9d00::vf27(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf27(a2, a3);
    if (!(1e-6f > this->f0x350_f32)) {
        v2 = this->f0x34c_32;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 256);
        v4 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0x3f80000000000000);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = (uint32_t)v4;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)this)) + 240), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)this)) + 224), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 208), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3))));
        *(uint32_u *)a3 = this->f0x350_32;
    }
    return v1;
}
