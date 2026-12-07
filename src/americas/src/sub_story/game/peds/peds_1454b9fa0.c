#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454b9fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/control/control_140d1d350.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3dbd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_1454b9fa0(struct s_1454b9fa0_0 *a1, uint128_t a2)
{
    uint32_t v1, v7;
    uint128_t v2;
    float v3, v4, v5, v8, v10;
    uint64_t v6, v13;
    bool v9, v11;
    struct s_1454b9fa0_32 *v12;
    struct s_1454b9fa0_33 *v14;
    int32_t v15;
    struct s_1454b9fa0_34 *v16;

    sub_140d1d400(a1);
    v1 = a1->f0x40_32;
    if (v1 == 7) {
        v2 = 0;
    } else {
        v2 = 0x3f800000;
    }
    if (v1 == 10) {
        v2 = 0;
    }
    v3 = a1->f0x38_f32;
    v4 = as_f32((uint32_t)a2) * -3.0f;
    v5 = as_f32((uint32_t)v2) - v3;
    a1->f0x38_f32 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v5 < v4), 0, 32), insert128(a2, as_u32(v4), 0, 32), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2) * 3.0f, v5)), 0, 32))) + v3;
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x8d_8) != 0) {
        sub_143d3dbd0(a1);
        sub_143d3dc10(a1);
        sub_143d3dce0(a1);
        v6 = sub_143d3dd50(a1);
        v7 = a1->f0x40_32;
        if (v7 == 13) {
            a1->f0x8e_8 = 1;
        } else if (v7 == 6) {
            a1->f0x8e_8 = 1;
            v8 = a1->f0x3c_f32;
            v9 = f32_unordered(v8, 1.0f);
            if (!f32_lessgreater(v8, 1.0f) && !v9) {
                sub_143d3ddb0(a1);
                if ((uint8_t)v6 == 0) {
                    a1->f0x44_32 = a1->f0x40_32;
                    a1->f0x40_32 = 1;
                    sub_143d3de30(a1);
                }
            }
        } else if (v7 == 5) {
            a1->f0x8e_8 = 1;
            v10 = a1->f0x3c_f32;
            v11 = f32_unordered(v10, 0.0f);
            if (!f32_lessgreater(v10, 0.0f) && !v11) {
                sub_143d3ddb0(a1);
                if ((uint8_t)v6 == 0) {
                    a1->f0x44_32 = a1->f0x40_32;
                    a1->f0x40_32 = 10;
                    sub_143d3de30(a1);
                }
            }
        }
    }
    v12 = (struct s_1454b9fa0_32 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v12 == NULL) {
        return;
    }
    if (a1->f0x14_32 == 0) {
        return;
    }
    v13 = 0;
    do {
        v14 = *(ptr_u *)(a1->f0x18_64 + (v13 << 3));
        if ((v14->f0x8_8 & 2) == 0) goto continue_b12;
        v15 = v14->f0x50_32;
        if (v15 < 0 || v15 >= (int32_t)v12->f0x94_32) goto continue_b12;
        if ((uint8_t)sub_140d1d350(v14->f0x10_16, a1->f0x8_64 & 0xfffffffffffffff0) == 0) goto continue_b12;
        v16 = *(ptr_u *)(v12->f0x98_64 + ((int64_t)v15 << 3));
        if (v16 != NULL) {
            v16->f0x1199_8 = v16->f0x1199_8 | 8;
        }
    continue_b12:
        v13 = v13 + 1;
    } while (v13 < a1->f0x14_32);
    return;
}
