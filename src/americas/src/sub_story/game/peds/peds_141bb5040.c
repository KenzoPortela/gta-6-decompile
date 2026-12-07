#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb5040.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145016e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145016ec0.h"

int32_t sub_141bb5040(struct s_141bb5040_0 *a1, struct s_141bb5040_1 *a2, uint128_t a3, uint8_t a4)
{
    float v1, v18, v20, v25;
    uint64_t v2, v4, v9, v13, v19;
    uint8_t v3, v26;
    struct s_141bb5040_32 *v5;
    uint32_t v6, v7, v10, v27;
    void *v8, *v12;
    struct s_141bb5040_33 *v11;
    uint128_t v14, v15, v16, v17, v21, v22, v23, v24;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[12];
    uint128_t local_108;
    uint8_t local_f8[16];

    if (a2->f0x14_32 != 1) {
        if (a1->f0x24_32 == 0) {
            return 0;
        }
        v1 = as_f32((uint32_t)a3) * 2.5f;
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint64_t)a1 + (v2 << 3) + 40;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b13;
            v6 = v5->f0x14_32;
            if (v6 > 2) {
                if (v6 == 3) {
                    v7 = v5->f0x8_32;
                    if (a2->f0x14_32 == 3 && v7 == a2->f0x8_32) {
                        return 0;
                    }
                    v8 = (void *)sub_1415a98f0(v7);
                    if (v8 == NULL) goto continue_b13;
                    sub_145016ec0(a2, local_f8);
                    v9 = VCALL(v8, 22)(v8, local_f8);
                } else {
                    if (v6 != 4) goto continue_b13;
                    v10 = v5->f0xc_32;
                    if (a2->f0x14_32 == 4 && v10 == a2->f0xc_32) {
                        return 0;
                    }
                    v11 = (struct s_141bb5040_33 *)sub_144f1f810(v10);
                    if (v11 == NULL) goto continue_b13;
                    sub_145016ec0(a2, local_128);
                    v12 = (void *)v11->f0x18_64;
                    if (v12 == NULL) goto continue_b13;
                    v9 = VCALL(v12, 8)(v12, local_128);
                }
            } else {
                if (a2->f0x14_32 <= 2) {
                    v13 = sub_144dd0bd0(v5->f0x10_32);
                    if (v13 == sub_144dd0bd0(a2->f0x10_32)) {
                        return 0;
                    }
                }
                sub_145016ec0(v5, local_138);
                sub_145016ec0(a2, &local_108);
                v14 = local_108;
                v15 = *(uint128_t *)local_138;
                ((void (*)(FD_ANYARGS))sub_140a92ee0)(*(uint64_u *)v4,   &v16);
                ((void (*)(FD_ANYARGS))sub_140a92ee0)(a2,   &v17);
                sub_145016ec0(*(uint64_u *)v4, local_138);
                v18 = *(float_u *)&local_138[8];
                ((void (*)(FD_ANYARGS))sub_145016ec0)(a2, local_118,   &v19);
                v20 = v18 - *(float_u *)&local_118[8];
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20) > 3.0f) {
                    return 0;
                }
                v21 = v_fsub32x4(v15, v14);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32(rsqrtss((uint32_t)v24));
                v9 = (v19 & 0xffffffffffffff00) | (uint8_t)(v1 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32))) - (as_f32((uint32_t)v16) + as_f32((uint32_t)v17)));
            }
            v3 = v3 | (uint8_t)v9;
        continue_b13:
            v2 = v2 + 1;
        } while (v2 < a1->f0x24_32);
        v26 = v3 & 1;
    } else {
        v26 = (uint8_t)sub_1407d8c70(a1, sub_145016e50(a2->f0x10_32, 1), 2.5f);
    }
    if (v26 == 0) {
        return 0;
    }
    sub_140a92b40(a1, a2);
    v27 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v27;
    }
    sub_140a92d20(a1);
    return v27;
}
