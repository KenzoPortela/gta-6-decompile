#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7a4e0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"

int8_t sub_144a7a4e0(struct s_144a7a4e0_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_144a7a4e0_32 *v1;
    uint8_t v2, v11, v14, v17, v20, v21;
    int32_t v3;
    void *v4, *v5, *v9, *v10;
    uint128_t v6, v13, v16;
    uint64_t v7, v8, v12;
    bool v15, v19;
    uint32_t v18;
    float v22;

    v1 = (struct s_144a7a4e0_32 *)a1->f0x8_64;
    v2 = 1;
    if (v1 == NULL) {
        return v2 & 1;
    }
    v3 = v1->f0x30_32;
    if (v3 < 1) {
        return v2 & 1;
    }
    v4 = (void *)v1->f0x0_64;
    v5 = (void *)a1->f0x0_64;
    v6 = v_eq32x4(a3, a3);
    v7 = ((int64_t)v3 << 2) + ((int64_t)v3 << 3);
    v8 = 0;
    do {
        v9 = v4 + v8;
        v10 = v9 + 10;
        if (*(uint32_u *)(v5 + ((uint64_t)*(uint16_u *)v10 << 2)) == -1) goto continue_b18;
        v11 = *(uint8_t *)(v9 + 8);
        if (v11 > 4) goto continue_b18;
        v12 = *(uint16_u *)v10;
        switch ((uint64_t)v11) {
        case 0:
            v13 = *(uint128_u *)(v5 + (v12 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v14 = ((v_sgt32x4(v_fcmp_olt32x4(v13, u128(0x7f8000007f800000, 0x7f8000007f800000)), v6) | v_fcmp_uge32x4(v13, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            break;
        case 1:
            v15 = (~v_fcmp_olt32x4(*(uint128_u *)(v5 + (v12 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v6 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v2 = v2 != 0;
            v14 = v15;
            break;
        case 2:
            v16 = *(uint128_u *)(v5 + (v12 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v17 = 0;
            } else {
                v18 = movemask32x4(v_fcmp_olt32x4(v16, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)));
                v17 = (~(uint8_t)v18 & 7) == 0;
            }
            v2 = v2 & v17;
            goto continue_b18;
        case 3:
            v19 = (~v_sext32to64x2((uint64_t)v_slt32x4((uint128_t)*(uint64_u *)(v5 + (v12 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & v6 & u128(0x8000000000000000, 0x8000000000000000)) == 0;
            v20 = v2 != 0;
            v21 = v19;
            v2 = v20 & v21;
            goto continue_b18;
        case 4:
            if ((v2 & 1) != 0) {
                v22 = as_f32(*(uint32_u *)(v5 + (v12 << 2)) & 0x7fffffff);
                if (__builtin_expect(!!((int32_t)as_u32(v22) < 2139095040), 0)) {
                    v2 = 100000000.0f > v22;
                    goto continue_b18;
                }
            }
            v2 = 0;
            goto continue_b18;
        default:
            __unreachable();
        }
        v2 = v2 & v14;
    continue_b18:
        v8 = v8 + 12;
    } while (v7 != v8);
    return v2 & 1;
}
