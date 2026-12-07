#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542a290.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t class_14667ad00::vf5(uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    void *v8;

    v1 = this->f0x30c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a2);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = rcpps(v4);
        v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)((void *)this)) + v7 + 784);
            v7 = v7 + 8;
            v9 = v_fmul32x4(v6, *(uint128_u *)(((char *)(v8)) + 384));
            v10 = *(uint128_t *)(((char *)(v8)) + 48);
            v11 = *(uint128_t *)(((char *)(v8)) + 112);
            v12 = *(uint128_t *)(((char *)(v8)) + 128);
            v13 = v_fmuladd32x4(v6, *(uint128_u *)(((char *)(v8)) + 400), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7))));
            v14 = *(uint128_t *)(((char *)(v8)) + 144);
            v15 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v11, v14, 0, 4, 1, 5);
            v17 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
            v18 = (uint32_t)v13;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
            v21 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
            v22 = (uint32_t)v9;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
            v25 = v_fmuladd32x4(v24, *(uint128_u *)(((char *)(v8)) + 192), v_fmuladd32x4(v17, *(uint128_u *)(((char *)(v8)) + 176), v_fmuladd32x4(v23, *(uint128_u *)(((char *)(v8)) + 160), v_fmuladd32x4(v21, v_shuffle32x4(v_shuffle32x4(v11, v14, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v20, v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_fmuladd32x4(v19, v_shuffle32x4(v16, v15, 0, 4, 1, 5), *(uint128_u *)(((char *)(v8)) + 208)))))));
            *(uint128_t *)(((char *)(v8)) + 368) = v_fmuladd32x4(v24, v14, v_fmuladd32x4(v17, v12, v_fmuladd32x4(v11, v23, v_fmuladd32x4(v21, *(uint128_u *)(((char *)(v8)) + 96), v_fmuladd32x4(v20, *(uint128_u *)(((char *)(v8)) + 80), v_fmuladd32x4(v19, *(uint128_t *)(((char *)(v8)) + 64), *(uint128_u *)(((char *)(v8)) + 224)))))));
            *(uint128_t *)(((char *)(v8)) + 352) = v25;
        } while (v2 != v7);
    }
    return ((struct class_146622660 *)((struct class_146622660 *)this))->vf5(a2);
}

int8_t class_146622660::vf5(uint8_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_58[48];

    v1 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    v4 = this->f0x2c_32;
    v5 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3);
    *(uint128_t *)(((char *)((void *)this)) + 368) = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)this)) + 656)), *(uint128_u *)(((char *)((void *)this)) + 208));
    sub_1451987d0(this, local_58);
    v6 = this->f0x2a0_32;
    v7 = this->f0x2a4_32;
    v8 = this->f0x2a8_32;
    *(uint128_t *)(((char *)((void *)this)) + 384) = v_fmuladd32x4(v5, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_58))), *(uint128_u *)(((char *)((void *)this)) + 224));
    return a2;
}
