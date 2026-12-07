#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14516ed10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"

__regs_t sub_14516ed10(struct s_14516ed10_0 *a1, float a2)
{
    struct s_14516ed10_16 *rax;
    uint16_t v1;
    float v2, v3, v4, v9, v12, v13, v14;
    uint128_t v5, v10;
    uint64_t v6, v8;
    uint8_t v7;
    void *v11;

    v1 = a1->f0x8_16;
    if (v1 < 2) {
        return __regs(  (uint64_t)rax,   a1->f0x18_32);
    }
    rax = (struct s_14516ed10_16 *)a1->f0x0_64;
    v2 = f32_max_x86(a1->f0x10_f32, a2);
    v3 = rax->f0x8_f32;
    if (v3 >= v2) {
        v4 = rax->f0x0_f32;
        if (v2 >= v4) {
            v5 = (uint128_t)as_u32(v4);
            v6 = 1;
            v7 = 1;
            goto L_b8;
        }
    }
    v8 = 2 - (uint64_t)v1;
    v6 = 1;
    v5 = (uint128_t)as_u32(v3);
    for (;;) {
        if (v8 + v6 == 1) {
            return __regs(  (uint64_t)rax,   a1->f0x18_32);
        }
        v3 = *(float_u *)((void *)rax + (v6 << 3) + 8);
        v6 = v6 + 1;
        if (!(v3 >= v2) || !(v2 >= as_f32((uint32_t)v5))) {
            v5 = (uint128_t)as_u32(v3);
        } else {
            break;
        }
    }
    v7 = v6 < v1;
L_b8:
    v9 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) == v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v2 - as_f32((uint32_t)v5)) / (v3 - as_f32((uint32_t)v5)))));
    if (!(v9 > 0.0f)) {
        if (v7 == 0) {
            return __regs(  (uint64_t)rax,   a1->f0x18_32);
        }
        v10 = *(uint32_u *)((void *)rax + (v6 << 3) - 4);
    } else {
        v11 = (void *)rax + (v6 << 3);
        v12 = *(float_u *)(v11 - 4);
        v13 = *(float_u *)(v11 + 4);
        v14 = f32_fma(v9, v13 - v12, v12);
        v10 = a1->f0x18_32;
        if (!(v13 > v12)) {
            if (v7 != 0) {
                return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v13), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(v12, v14))));
            }
        } else if (v7 != 0) {
            return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v13, v14))));
        }
    }
    return __regs(  (uint64_t)rax,   v10);
}
