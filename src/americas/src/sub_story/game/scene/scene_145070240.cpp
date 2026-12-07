#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145070240.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1401a74f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_1450703b0.h"

int32_t class_146208640::vf21(void *a2, float a3, void *a4, uint8_t a5)
{
    uint64_t rbp;
    struct s_144e3f970_0 *v1;
    struct s_145070240_32 *v2, *v12;
    void *v3, *v5, *v6;
    uint128_t v4, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    uint128_t local_68;

    v1 = (struct s_144e3f970_0 *)this->f0x170_64;
    if ((uint8_t)sub_1450703b0(v1) != 0) {
        *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v1)) + 208);
    } else {
        if ((uint8_t)sub_144e3f970(v1, 0) != 0) {
            return 0;
        }
        v2 = (struct s_145070240_32 *)this->f0x1a8_64;
        if ((int8_t)v2->f0xb9_8 > -1) {
            return 0;
        }
        if ((this->f0x1b9_8 & 1) != 0 || a5 != 0) {
            return 0;
        }
        v3 = ((char *)((void *)this)) + 96;
        v4 = *(uint128_t *)v3;
        v5 = (void *)v2->f0x10_64;
        v6 = ((char *)((void *)this)) + 112;
        v7 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)v6, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = (uint32_t)v7;
        v9 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, 0, v9);
        v11 = (uint128_t)as_u32(a3);
        v12 = (struct s_145070240_32 *)this->f0x1a8_64;
        v13 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v9), v_shuffle32x4(v7, v7, 2, 2, 6, 6)), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v14 = rcpps(v13);
        v15 = *(uint128_t *)v3;
        v16 = *(uint128_t *)(((char *)((void *)v12)) + 96);
        v17 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v15, *(uint128_u *)v6, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_1401a74f0(v12, this->f0x1b9_8, &local_68);
        *(uint128_t *)a4 = v_fmuladd32x4(v17, v_fsub32x4(local_68, v16), *(uint128_u *)a2);
        rbp = 0;
    }
    return (rbp & 0xffffffffffffff00) | 1;
}
