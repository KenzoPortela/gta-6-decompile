#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145374d00.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"

void sub_145374d00(void *a1, struct s_145374d00_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1, v15;
    uint32_t v2, v24;
    int32_t v3;
    void *v4, *v5, *v7, *v8, *v9, *v11, *v12, *v19, *v20, *v21;
    bool v6;
    uint64_t v10;
    float v13, v14, v18, v22, v23;
    uint128_t v16, v17;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a1 + (uint64_t)a4 * 24;
    v5 = *(ptr_u *)v4;
    if (v5 != a2) {
        v6 = v5 == NULL;
        if (!v6) {
            v7 = a1 + ((uint64_t)v2 << 3);
            *(uint32_u *)(v7 + 892) = *(uint32_u *)(v7 + 896);
            if (v3 <= 3) {
                v8 = a1 + ((uint64_t)(uint32_t)v3 << 3);
                *(uint32_u *)(v8 + 1360) = *(uint32_u *)(v8 + 1364);
            }
        }
        *(ptr_u *)v4 = a2;
        if (a2 == NULL) {
            if (v1 != 0) {
                *(uint32_u *)(v4 + 16) = 0xbf800000;
                *(uint16_u *)(v4 + 20) = 3331;
            }
            *(uint8_t *)(v4 + 23) = 9;
            v9 = a1 + ((uint64_t)v2 << 2);
            *(float_u *)(a1 + ((uint64_t)v2 << 3) + 896) = *(float_u *)(v9 + 216) * *(float_u *)(v9 + 316);
            if (v3 > 3) goto L_b1;
            v10 = (uint32_t)v3;
        } else {
            v11 = v4 + 8;
            *(uint32_u *)v11 = a2->f0x48_32;
            v12 = v4 + 12;
            *(uint32_u *)v12 = a2->f0x4c_32;
            if ((uint8_t)sub_1406b27f0(a2) != 0) {
                v13 = *(float_u *)v11;
                v14 = *(float_u *)v12;
                v15 = f32_lessgreater(v13, v14) | f32_unordered(v13, v14);
                *(uint8_t *)(v4 + 22) = v15;
                if ((v15 & v6) == 1) {
                    v16 = sub_1406b3440(a2);
                    v17 = sub_1406b2970(a2);
                    if (as_f32((uint32_t)v16) >= 0.0f) {
                        *(float_u *)(a1 + ((uint64_t)v2 << 3) + 892) = as_f32((uint32_t)v16) * *(float_u *)(a1 + ((uint64_t)v2 << 2) + 316);
                    }
                    if (v3 <= 3) {
                        if (as_f32((uint32_t)v17) >= 0.0f) {
                            *(float_u *)(a1 + ((uint64_t)(uint32_t)v3 << 3) + 1360) = as_f32((uint32_t)v17) * *(float_u *)(a1 + ((uint64_t)(uint32_t)v3 << 2) + 624);
                        }
                    }
                }
            } else {
                *(uint8_t *)(v4 + 22) = 0;
            }
            if (v1 != 0) {
                *(uint32_u *)(v4 + 16) = (uint32_t)sub_1406b3050(a2);
                *(uint8_t *)(v4 + 20) = (uint8_t)sub_1406b2f90(a2);
                *(uint8_t *)(v4 + 21) = (uint8_t)sub_1406b2ff0(a2);
            }
            *(uint8_t *)(v4 + 23) = (uint8_t)sub_1406b2820(a2);
            v18 = as_f32((uint32_t)sub_1406b2880(a2));
            v19 = a1 + ((uint64_t)v2 << 2);
            v20 = v19 + 216;
            *(float_u *)v20 = v18;
            if (v3 >= 4) {
                *(float_u *)(a1 + ((uint64_t)v2 << 3) + 896) = v18 * *(float_u *)(v19 + 316);
                goto L_b1;
            }
            *(uint32_u *)(a1 + ((uint64_t)(uint32_t)v3 << 2) + 300) = (uint32_t)sub_1406b30c0(a2);
            *(float_u *)(a1 + ((uint64_t)v2 << 3) + 896) = *(float_u *)v20 * *(float_u *)(v19 + 316);
            v10 = (uint32_t)v3;
        }
        v21 = a1 + (v10 << 2);
        *(float_u *)(a1 + (v10 << 3) + 1364) = *(float_u *)(v21 + 300) * *(float_u *)(v21 + 624);
    }
L_b1:
    if (*(uint8_t *)(v4 + 22) == 1) {
        v22 = *(float_u *)(v4 + 8);
        v23 = f32_min_x86(f32_max_x86((as_f32((uint32_t)a3) - v22) / (*(float_u *)(v4 + 12) - v22), 0.0f), 1.0f);
        v24 = as_u32(v23);
        *(float_u *)(a1 + ((uint64_t)v2 << 2) + 1060) = v23;
        if (v3 > 3) {
            return;
        }
    } else {
        *(uint32_u *)(a1 + ((uint64_t)v2 << 2) + 1060) = 0x3f800000;
        if (v3 >= 4) {
            return;
        }
        v24 = 0x3f800000;
    }
    *(uint32_u *)(a1 + ((uint64_t)(uint32_t)v3 << 2) + 1392) = v24;
    return;
}
