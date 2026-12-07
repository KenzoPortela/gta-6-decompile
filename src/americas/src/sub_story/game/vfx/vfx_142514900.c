#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142514900.h"
#include "americas/src/sub_story/game/renderer/renderer_141623450.h"

int32_t sub_142514900(struct s_142514900_0 *a1)
{
    int32_t v1;
    uint32_t v2, v16;
    uint16_t v3, v12, v18;
    uint64_t v4, v6, v7, v9, v11, v17;
    void *v5;
    float v8, v10, v14, v15, v20, v21;
    struct s_142514900_34 *v13;
    struct s_142514900_33 *v19;

    v1 = a1->f0x34_32;
    if (v1 > 0) {
        v2 = v1;
    } else {
        a1->f0x34_32 = 0;
        v2 = 0;
    }
    v3 = a1->f0x40_16;
    if (v3 == 0) {
        a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, 0.1f);
        v4 = (uint32_t)v1;
    } else {
        v5 = (void *)a1->f0x38_64;
        v6 = (uint32_t)v3 << 3;
        v7 = 0;
        v8 = -1.0f;
        do {
            v9 = v7 + 8;
            v8 = f32_max_x86(*(float_u *)(*(uint64_u *)(v5 + v7) + 16), v8);
            v7 = v9;
        } while (v6 != v7);
        v10 = f32_max_x86(v8, f32_max_x86(a1->f0x30_f32, 0.1f));
        a1->f0x30_f32 = v10;
        if (v1 < 1) {
            v11 = 0;
            v12 = v3;
            do {
                v13 = *(ptr_u *)(a1->f0x38_64 + (v11 << 3));
                if (v13 == NULL) goto continue_b25;
                v14 = v13->f0x10_f32;
                if (__builtin_expect(!!(v14 == v10 || (0.0f > v14 && v13->f0x14_8 == 0)), 1)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 4))(v13)   != 0) {
                        v15 = 1e-6f;
                    } else {
                        v15 = -1e-6f;
                    }
                    v10 = a1->f0x30_f32;
                    v13->f0x10_f32 = v10 + v15;
                    v2 = a1->f0x34_32;
                    v12 = a1->f0x40_16;
                }
                v16 = v2 + (uint32_t)sub_142514aa0(v13);
                a1->f0x34_32 = v16;
                v2 = v16;
            continue_b25:
                v11 = v11 + 1;
                v4 = v12;
            } while (v11 < v4);
        } else {
            v17 = 0;
            v18 = v3;
            do {
                v19 = *(ptr_u *)(a1->f0x38_64 + (v17 << 3));
                if (v19 == NULL) goto continue_b14;
                v20 = v19->f0x10_f32;
                if (v20 != v10 && (!(0.0f > v20) || v19->f0x14_8 != 0)) goto continue_b14;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 4))(v19)   != 0) {
                    v21 = 1e-6f;
                } else {
                    v21 = -1e-6f;
                }
                v10 = a1->f0x30_f32;
                v19->f0x10_f32 = v10 + v21;
                v18 = a1->f0x40_16;
            continue_b14:
                v17 = v17 + 1;
                v4 = v18;
            } while (v17 < v4);
        }
    }
    return v4;
}

int32_t sub_142514aa0(struct s_142514aa0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x8_32 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x14_8;
    if (v1 == 0) {
        v2 = f32_to_i32_trunc(f32_round_ceil((a1->f0x10_f32 - a1->f0xc_f32) * 8.333334f));
    } else {
        v2 = v1;
    }
    return v2;
}
