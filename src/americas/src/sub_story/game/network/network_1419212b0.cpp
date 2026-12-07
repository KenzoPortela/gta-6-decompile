#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419212b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465be420::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_141921360(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_141921360(struct class_1465be420 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_28[12];

    v1 = a1->f0x30_32;
    if (v1 != 0 && (v1 != 1 || *(uint8_t *)(a1->f0x48_64 + 36) != 0)) {
        v2 = v1;
    } else {
        sub_1413edb60(((struct s_1408e44d0_0 *)(((char *)((void *)a1)) + 112)));
        v3 = *(ptr_u *)(a1->f0x48_64 + 24);
        VCALL(v3, 3)(v3, local_28);
        v4 = *(uint32_u *)local_28;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v6 = *(uint32_u *)&local_28[4];
        v7 = *(uint32_u *)&local_28[8];
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 176), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 160), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 144), v5)));
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)(((char *)((void *)a1)) + 304) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v2 = a1->f0x30_32;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 39, ((char *)((void *)a1)) + 272) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}
