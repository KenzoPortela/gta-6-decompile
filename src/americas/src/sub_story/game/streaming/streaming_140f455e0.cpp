#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f455e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_146535930::vf105(struct s_14022a990_33 *a2, void *a3)
{
    struct s_140f455e0_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5;

    if ((a2->f0x7d_8 & 8) == 0 || (this->f0x154_8 & 1) == 0) {
        return ((struct class_146208640 *)((struct class_146208640 *)this))->vf105(((struct s_140f45690_1 *)(a2)), a3);
    }
    v1 = (struct s_140f455e0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return ((struct class_146208640 *)((struct class_146208640 *)this))->vf105(((struct s_140f45690_1 *)(a2)), a3);
    }
    v2 = (void *)sub_1450bb780(v1->f0x9c_32);
    v3 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf105(((struct s_140f45690_1 *)(a2)), a3);
    if (v2 == NULL) {
        return (uint32_t)v3;
    }
    v4 = *(ptr_u *)a3;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4)   != 0) {
            v5 = *(uint64_u *)a3;
            VCALL(v2, 40)(v2, a2, v5);
            return (uint32_t)v3;
        }
    }
    v5 = 0;
    VCALL(v2, 40)(v2, a2, v5);
    return (uint32_t)v3;
}

uint64_t class_146208640::vf105(struct s_140f45690_1 *a2, void *a3)
{
    uint16_t v1, v2, v12, v23;
    uint128_t v3, v4, v5, v14, v15, v16, v17, v18, v19;
    float v6, v7;
    uint64_t v8, v9, v13;
    uint8_t v10;
    uint32_t v11, v20, v21;
    struct s_140f45690_32 *v22;
    uint16_t local_4a;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x7c_16;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = a2->f0x1c_16;
        local_4a = v2;
        if ((v1 >> 8) & 1) {
            v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v8 = this->sub_140c62b50(&local_4a, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32));
            if ((uint8_t)v8 == 0) {
                v9 = (v8 & 0xffffffffffffff00) | 1;
                v10 = 0;
                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & v10);
            }
            v11 = local_4a;
        } else {
            v11 = v2;
        }
        v8 = sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), (uint16_t)v11);
        if ((uint8_t)v8 != 0) {
            v9 = (v8 & 0xffffffffffffff00) | 1;
            v10 = 0;
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & v10);
        }
        v12 = a2->f0x7c_16;
        if (((uint8_t)v12 & 0x40) != 0) {
            v13 = sub_14149a140(this, v11, ((uint32_t)v12 >> 10) & 1);
        } else if (((uint8_t)v12 & 0x20) == 0) {
            if ((int8_t)v12 > -1) {
                v9 = 0;
                v10 = __clobbered_rcx;
                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & v10);
            }
            v13 = sub_1415325d0(this, a2->f0x38_64);
            *(ptr_u *)a3 = this;
        } else {
            v14 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = a2->f0x74_32;
            v20 = a2->f0x78_32;
            local_38 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            v21 = a2->f0x70_32;
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v13 = ((uint64_t)(sub_140f458b0(this, (uint16_t)v11, (uint64_t)a2->f0x38_32 | 0xfffffffe00000000, (uint64_t)(((uint8_t)v12 & 4) != 0) * 5, ((uint64_t)(&local_48)), v21, 0, ((uint64_t)(&local_38)), v20)));
            *(uint64_u *)a3 = v13;
        }
        v9 = (v13 & 0xffffffffffffff00) | 1;
        v10 = 1;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & v10);
    }
    v22 = (struct s_140f45690_32 *)a2->f0x20_64;
    v23 = v22->f0x58_16;
    if (v23 != 0xffff) {
        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), v23) == 0) {
            return this->vt->vf45(this, v22);
        }
    }
    return 0;
}
