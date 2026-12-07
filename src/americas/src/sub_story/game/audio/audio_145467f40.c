#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

int8_t sub_145467f40(int32_t a1, struct s_145467f50_1 *a2, uint128_t a3, void *a4)
{
    return sub_145467f50((uint32_t)a1, a2, a3, a4);
}

int8_t sub_145467f50(int32_t a1, struct s_145467f50_1 *a2, uint128_t a3, void *a4)
{
    uint32_t v1, v13, v15;
    int64_t v2;
    uint128_t v3, v4, v16, v17;
    float v5, v9, v10, v11;
    void *v6, *v8, *v12, *v14;
    uint64_t v7;
    uint8_t v18;
    uint32_t local_18;
    uint32_t local_10;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a1 == 1), 0)) {
            v1 = a2->f0x10_32;
            v2 = a2->f0x8_32;
            local_10 = v1;
            local_18 = v1;
            v3 = 0;
            v4 = 0x3f800000;
        } else {
            v5 = a2->f0xc_f32;
            if (!(v5 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v6 = (void *)a2 + 12;
                    v7 = 1;
                    do {
                        v8 = v6 + 24;
                        v9 = *(float_u *)v8;
                        if (!(v9 >= as_f32((uint32_t)a3))) goto continue_145468071;
                        v10 = *(float_u *)v6;
                        if (as_f32((uint32_t)a3) > v10) {
                            v11 = v9 - v10;
                            v12 = (void *)a2 + v7 * 24;
                            v2 = *(uint32_u *)(v12 + 8);
                            v13 = *(uint32_u *)((void *)a2 + (v7 - 1) * 24 + 16);
                            local_10 = *(uint32_u *)(v12 + 16);
                            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), insert128(a3, as_u32((as_f32((uint32_t)a3) - v10) / v11), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            goto L_b10;
                        }
                    continue_145468071:
                        v7 = v7 + 1;
                        v6 = v8;
                    } while ((uint32_t)a1 != v7);
                }
                v14 = (void *)a2 + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v2 = *(uint32_u *)(v14 + 8);
                v15 = *(uint32_u *)(v14 + 16);
                local_18 = a2->f0x10_32;
                local_10 = v15;
                v3 = 0x3f800000;
                v16 = 0;
                v4 = 0x3f800000;
                goto L_b12;
            }
            v2 = a2->f0x8_32;
            v13 = a2->f0x10_32;
            local_10 = v13;
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), insert128(a3, as_u32((as_f32((uint32_t)a3) - v5) / v5), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        L_b10:
            local_18 = v13;
            v4 = 0x3f800000;
        }
        v16 = 0;
    L_b12:
        v17 = sub_145210d50(v2, v3, v16, v4, local_18, local_10);
        *(uint32_u *)a4 = v17;
        v18 = 1;
    } else {
        v18 = 0;
    }
    return v18;
}
