#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145362100.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

int8_t class_1463246b0::vf13(void *a2, void *a3)
{
    uint128_t xmm8;
    uint64_t rax;
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v8;
    uint8_t v5;
    uint128_t v6, v9, v10, v11, v12, v13;
    struct class_1465369b0 *v7;
    uint32_t v14;
    uint128_t local_88;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    v6 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    do {
        v7 = ((struct class_1465369b0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v7 == NULL) goto continue_b8;
        v8 = (uint64_t)v7->vt->vf13;
        if (v8 != (uint64_t)class_1465369b0__vf13) {
            rax = ((fn_t)v8)(v7, a2, &local_88);
            if ((uint8_t)rax == 0) goto continue_b8;
        } else {
            ((int8_t (*)(FD_ANYARGS))class_1465369b0__vf13)(v7, a2, &local_88,   &rax);
        }
        v9 = local_88;
        v10 = v_fsub32x4(v9, *(uint128_u *)a2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v5 & 1) != 0) {
            v14 = movemask32x4(v_fcmp_ugt32x4(v13, v6));
            if ((uint8_t)v14 != 0) {
                rax = v14;
                goto continue_b8;
            }
            rax = v14;
        }
        v5 = 1;
        v6 = v13;
        xmm8 = v9;
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    if ((v5 & 1) != 0) {
        *(uint128_t *)a3 = xmm8;
        return 1;
    }
    return 0;
}

int8_t class_1465369b0__vf13(struct class_1465369b0 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v21, v23;
    float v7, v11, v15, v22;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 16);
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)self)) + 32), v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fsub32x4(v2, v1);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (!(v7 > 0.0f)) {
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = self->f0x30_f32;
        if (as_f32((uint32_t)v10) > v11 * v11) {
            v12 = rsqrtps(v10);
            *(uint128_t *)a3 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v6), v1);
            return 1;
        }
    } else {
        v13 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) / v7;
        v16 = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15));
        v17 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1);
        v18 = v_fsub32x4(v2, v17);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = self->f0x30_f32;
        if (as_f32((uint32_t)v21) > v22 * v22) {
            v23 = rsqrtps(v21);
            *(uint128_t *)a3 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fmul32x4(v18, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)), v17);
            return 1;
        }
    }
    *(uint128_t *)a3 = *(uint128_t *)a2;
    return 1;
}
