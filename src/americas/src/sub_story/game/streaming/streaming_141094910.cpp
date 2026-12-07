#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141094910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_146404bd0::vf21()
{
    struct s_141094910_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141094910_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 21) > 1) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_1410949a0(this, v1);
        }
        v4 = sub_141094af0(this);
        v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v3);
        if (__builtin_expect(!!(this->f0xac8_32 != 0), 0)) {
            if ((uint8_t)sub_14342ce30(((struct class_1463ca1c0 *)(this))) == 0) {
                v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            } else {
                sub_1403e9ff0(v1->f0x9c_32);
                v2 = v5;
            }
        } else {
            v2 = v5;
        }
    }
    sub_144ecf9b0();
    return v2;
}

int8_t sub_1410949a0(struct s_1410949a0_0 *a1, struct s_1410949a0_1 *a2)
{
    uint64_t rbp;
    uint8_t v1, v6;
    uint32_t v2, v3;
    void *v4, *v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x527_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        v3 = v2;
    } else {
        v4 = ((char *)((void *)a1)) + 768;
        if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) == 0), 0)) {
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        } else {
            v5 = ((char *)((void *)a1)) + 1248;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), &local_48);
            local_58 = local_48;
            sub_141094a40(((struct s_140406bd0_0 *)(v5)), &local_58);
            v6 = a1->f0x527_8;
            if (__builtin_expect(!!((v6 & 2) != 0), 0)) {
                sub_1403e9ff0(a2->f0x9c_32);
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x527_8;
            } else {
                v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
            }
            v2 = v3;
        }
    }
    return (((uint8_t)v2 & 2) == 0) & (uint8_t)v3;
}

void sub_141094a40(struct s_141094a40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9, v10;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), 0x3f800000);
    v8 = a1->f0x14_f32;
    v9 = a1->f0x10_f32;
    v10 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    a1->f0x47_8 = (a1->f0x47_8 & 0xfd) | ((*(float_u *)(((char *)((void *)a1)) + ((uint64_t)!(as_f32((uint32_t)v7) * v8 > v10 * v9) << 2) + 52) > f32_fma(as_f32((uint32_t)v7), v9, v10 * v8)) << 1);
    return;
}
