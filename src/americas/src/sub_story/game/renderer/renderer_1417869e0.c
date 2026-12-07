#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417869e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e760.h"

void sub_1417869e0(struct s_1417869e0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1417869e0_32 *v1, *v11, *v19;
    float v2, v4, v5, v21;
    uint32_t v3, v7, v12, v17, v24, v26;
    uint128_t v6;
    uint64_t v8, v9, v13, v14, v15, v16, v20, v22, v23, v25;
    uint8_t v10, v18;
    void *v27;
    int32_t v28;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[16];

    if ((a1->f0x1be_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_1417869e0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x19c_32 = a2;
        v2 = a1->f0x19c_f32;
        v3 = a1->f0x7c_32;
        v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))));
        if (v3 != 0) {
            memset(((int64_t)(int32_t)a1->f0x78_32 << 2) + a1->f0x90_64, 0, (uint64_t)v3 << 2);
        }
    } else {
        v2 = a1->f0x19c_f32;
        if (__builtin_expect(!!((v1->f0x54_8 & 1) != 0), 0)) {
            v4 = as_f32((uint32_t)a2) - f32_round_floor(as_f32((uint32_t)a2));
            if (!(0.0f > v4)) {
                if (1.0f > v4) goto L_b4;
            }
            v5 = v4 - f32_round_trunc(v4);
            v6 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), insert128(a2, as_u32(v5 + 1.0f), 0, 32), insert128(a2, as_u32(v5), 0, 32));
            v4 = as_f32(-(int32_t)!(as_f32((uint32_t)v6) < 0.0f) & (uint32_t)(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v6)), 0, 32) & v6));
        } else {
            v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))));
        }
    L_b4:
        a1->f0x19c_32 = a2;
        if (f32_lessgreater(v2, as_f32((uint32_t)a2)) || f32_unordered(v2, as_f32((uint32_t)a2))) {
            v7 = a1->f0x7c_32;
            v8 = ((int64_t)(int32_t)a1->f0x78_32 << 2) + a1->f0x90_64;
            *(uint32_u *)local_88 = v7;
            *(uint64_u *)&local_88[8] = v8;
            v9 = a1->f0xc0_64;
            *(uint64_u *)local_98 = a1->f0x80_64;
            *(uint32_u *)&local_98[8] = v7;
            VCALL(v1, 9)(v1, local_88, local_98, v9, v9);
        }
    }
    a1->f0x198_f32 = v4;
    v10 = a1->f0x1be_8;
    v11 = (struct s_1417869e0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!((v10 & 4) != 0), 0)) {
        v12 = a1->f0x7c_32;
        v13 = a1->f0x90_64;
        *(uint64_u *)local_88 = v13;
        *(uint32_u *)&local_88[8] = v12;
        v14 = (int32_t)a1->f0x78_32;
        *(uint32_u *)local_98 = v12;
        *(uint32_u *)local_a8 = v12;
        *(uint64_u *)&local_98[8] = v13 + v14 * 12;
        *(uint64_u *)&local_a8[8] = v13 + (v14 << 2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 20))(v11, (void *)a1 + 168, local_a8, (void *)a1 + 120, local_98, local_88, a1->f0xc0_64, v10 & 1)   != 0) {
            v15 = (int32_t)a1->f0x78_32;
            v16 = a1->f0x90_64;
            v17 = a1->f0x7c_32;
            v18 = a1->f0x1be_8;
            v19 = (struct s_1417869e0_32 *)a1->f0x18_64;
            v20 = a1->f0xc0_64;
            *(uint32_u *)local_58 = v17;
            *(uint64_u *)&local_58[8] = v16 + v15 * 12;
            *(uint64_u *)local_68 = v16;
            *(uint32_u *)&local_68[8] = v17;
            *(uint64_u *)local_78 = a1->f0x80_64;
            *(uint32_u *)&local_78[8] = v17;
            a1->f0x198_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 16))(v19, local_a8, local_78, local_68, local_58, 0, v20, v18 & 1, (void *)a1 + 412);
        }
        v11 = (struct s_1417869e0_32 *)a1->f0x18_64;
    }
    if (__builtin_expect(!!(((v11 == NULL) | a3) != 1), 0)) {
        v21 = a1->f0x19c_f32 - v2;
        a1->f0x1a8_f32 = v21;
        v22 = a1->f0x90_64;
        v23 = (int32_t)a1->f0x78_32;
        v24 = a1->f0x7c_32;
        *(uint32_u *)local_88 = v24;
        *(uint64_u *)&local_88[8] = v22 + (v23 << 3);
        v25 = a1->f0xc0_64;
        *(uint32_u *)local_98 = v24;
        *(uint32_u *)local_a8 = v24;
        *(uint64_u *)&local_98[8] = v22 + (v23 << 2);
        *(uint64_u *)&local_a8[8] = (v23 << 4) + v22;
        VCALL(v11, 14)(v11, local_88, (void *)a1 + 120, local_a8, local_98, v21 >= 0.0f, v25);
    } else {
        a1->f0x1a8_32 = 0;
        v26 = a1->f0x7c_32;
        v27 = (void *)a1->f0x90_64;
        v28 = a1->f0x78_32;
        if (v26 != 0) {
            memset(v27 + ((int64_t)(v28 << 1) << 2), 0, (uint64_t)v26 << 2);
        }
        sub_14516e760(v26, v27 + ((int64_t)v28 << 4), v27 + ((int64_t)v28 << 2));
        a1->f0x1a0_32 = a1->f0x198_32;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (a1->f0x18_64 == 0) {
            a1->f0x1a4_32 = a1->f0x19c_32;
        }
    } else {
        a1->f0x1be_8 = a1->f0x1be_8 | 2;
        a1->f0x1a4_32 = a1->f0x19c_32;
    }
    return;
}
