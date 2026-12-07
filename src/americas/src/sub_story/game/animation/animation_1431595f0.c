#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431595f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"

uint128_t sub_1431595f0(struct s_1431595f0_0 *a1)
{
    float v1, v18;
    uint32_t v2;
    bool v3, v5, v6, v15, v16, v17;
    uint8_t v4, v7, v8;
    uint128_t v9, v10;
    struct s_1431595f0_32 *v11;
    struct s_1431595f0_33 *v12;
    int32_t v13;
    struct s_1431595f0_34 *v14;
    uint64_t local_40;

    v1 = a1->f0x60_f32;
    v2 = a1->f0x68_64;
    v3 = a1->f0x5c_f32 >= 0.0f;
    v4 = !((v2 >> 20) & 1);
    v5 = v1 >= 0.0f;
    v6 = !(0.0f > v1);
    if (((uint8_t)v2 & 1) != 0) {
        return 0;
    }
    v7 = (uint8_t)(v2 >> 19) & v3;
    v8 = (uint8_t)(v2 >> 20) & v5;
    if ((v7 | v8) == 0) {
        return 0;
    }
    if ((v4 | v6) == 0) {
        return 0;
    }
    if (v7 == 0) {
        if ((v2 >> 22) & 1) {
            v9 = *(uint32_u *)(a1->f0x18_64 + 1120);
            return insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9) + a1->f0x5c_f32, 0.0f)), 0, 32);
        }
        v9 = 0;
        v10 = 0xff7fffff;
    } else {
        v11 = (struct s_1431595f0_32 *)a1->f0x18_64;
        sub_14023e330(v11->f0x93c_32, v11->f0x940_64, &local_40, v11->f0x9a8_32, 1, 0, 0, 0);
        v12 = (struct s_1431595f0_33 *)local_40;
        if (v12 == NULL) {
            v9 = 0xbf800000;
        } else {
            v13 = (uint32_t)sub_14023e440(a1);
            if ((uint32_t)v13 != a1->f0x2c_32 - 1 || v13 < 0 || (int32_t)v12->f0x2c_32 <= v13) {
                v9 = 0xbf800000;
            } else {
                v14 = *(ptr_u *)(v12->f0x30_64 + ((uint64_t)(uint32_t)v13 << 3));
                if (v14 == NULL) {
                    v9 = 0xbf800000;
                } else {
                    v15 = v14->f0xb4_32 == 1;
                    if (v15) {
                        v9 = 0xbf800000;
                    } else {
                        v9 = 0;
                    }
                    if (!((v2 >> 22) & 1) && !v15) {
                        if (v8 != 0) {
                            v10 = (uint128_t)a1->f0x60_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        } else {
                            v10 = 0xff7fffff;
                        }
                        v9 = v12->f0x50_32;
                        goto L_b28;
                    }
                }
            }
        }
        if (v8 != 0) {
            v10 = (uint128_t)a1->f0x60_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v10 = 0xff7fffff;
        }
        if ((v2 >> 22) & 1) {
            v16 = f32_unordered(as_f32((uint32_t)v9), -1.0f);
            if (f32_lessgreater(as_f32((uint32_t)v9), -1.0f) || v16) {
                return insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9) + a1->f0x5c_f32, 0.0f)), 0, 32);
            }
            v9 = *(uint32_u *)(a1->f0x18_64 + 1120);
            return insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9) + a1->f0x5c_f32, 0.0f)), 0, 32);
        }
    L_b28:
        v17 = f32_unordered(as_f32((uint32_t)v9), -1.0f);
        v1 = a1->f0x5c_f32;
        if (!f32_lessgreater(as_f32((uint32_t)v9), -1.0f) && !v17) {
            v9 = *(uint32_u *)(a1->f0x18_64 + 1120);
        }
    }
    v18 = as_f32((uint32_t)v9) - v1;
    return v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v18 < as_f32((uint32_t)v10)), 0, 32), v10, (uint128_t)as_u32(f32_min_x86(0.0f, v18)));
}
