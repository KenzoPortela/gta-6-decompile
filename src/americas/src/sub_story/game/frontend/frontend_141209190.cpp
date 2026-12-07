#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141209190.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_140a59860.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/frontend/frontend_141209320.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t class_146698b60::vf63()
{
    uint8_t v1;
    struct s_141209190_32 *v2;
    struct s_141209190_33 *v3;
    float v4, v6;
    struct s_141209190_35 *v5;
    uint128_t v7, v8, v10, v11, v12, v13, v14;
    uint64_t v9;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    if ((uint8_t)sub_141209320(this) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141209190_32 *)this->f0x3b30_64;
        v3 = (struct s_141209190_33 *)v2->f0x0_64;
        v4 = *(float_u *)(((char *)(sub_141209310(((void *)(v3->f0x68_64)), v3->f0x78_8))) + 28);
        v5 = (struct s_141209190_35 *)sub_144f62370(((struct class_146696f80 *)(v2->f0x8_64)));
        if (v5->f0x7b_8 != 1) {
            v6 = 3.4028235e38f;
        } else {
            v7 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 48);
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64))) == 0) {
                v8 = 0;
            } else {
                v9 = this->vt->vf30(this, 0);
                this->vt->vf33(this, (uint32_t)v9, local_c8);
                v8 = *(uint128_t *)&local_c8[16];
            }
            this->vt->vf17(this, local_c8);
            v10 = *(uint128_t *)&local_c8[16];
            v11 = v_fmul32x4(v8, v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v10, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            this->vt->vf17(this, local_88,   &v5);
            v12 = (uint32_t)v11;
            v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)local_88, *(uint128_u *)&local_88[48])));
            v14 = v_shuffle64x2(v13, v13, 1, 2);
            v6 = as_f32((uint32_t)v14) - as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        }
        v1 = v4 > v6;
    }
    return v1;
}
