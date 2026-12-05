#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e2320.h"
#include "unsorted/14001a900.h"
#include "unsorted/140067900.h"
#include "unsorted/1400b1370.h"

float sub_1404e2320(struct s_1404e2320_0 *a1, void *a2)
{
    struct s_1404e2400_0 *v1;
    struct s_1404e2320_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6;
    uint8_t v7;
    float v8, v9;
    uint128_t local_28;

    v1 = (struct s_1404e2400_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    local_28 = *(uint128_t *)a2;
    v2 = (struct s_1404e2320_32 *)sub_1404e2400(v1, &local_28);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0.0f;
    }
    v4 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v2->f0x34_32);
    v5 = v_fdiv32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)v3, (uint128_t)(v3 < 2 ? v3 : 2), 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    v6 = v_fcmp_olt32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = movemask64x2(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
    if ((v7 & 2) != 0) {
        v8 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    } else {
        v8 = 1.0f;
    }
    if ((v7 & 1) == 0) {
        v9 = 1.0f;
    } else {
        v9 = f32_fma(as_f32((uint32_t)v5), -0.001f, 1.001f);
    }
    return v9 - v8;
}

void *sub_1404e2400(struct s_1404e2400_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    float v4;
    void *v6, *v7, *v8, *v10, *v11, *v13;
    struct s_1404e2400_32 *v9;
    uint128_t v12;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 3.4028235e38f;
        v2 = 0;
        do {
            v5 = a1->f0x18_64 + v3;
            v6 = (void *)(v5 + 8);
            v7 = *(ptr_u *)v6;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = (void *)(v5 + 16);
                v9 = *(ptr_u *)v8;
                if (v9 == NULL) goto continue_b4;
                local_78 = *(uint128_t *)a2;
                v10 = (void *)v9->f0x18_64;
                if (v10 == NULL) goto continue_b4;
                if ((uint8_t)VCALL(v10, 8)(v10, &local_78)   == 0) goto continue_b4;
                v11 = *(ptr_u *)(*(uint64_u *)v8 + 24);
                v12 = VCALL(v11, 12)(v11);
            } else {
                local_68 = *(uint128_t *)a2;
                if ((uint8_t)VCALL(v7, 22)(v7, &local_68)   == 0) goto continue_b4;
                v13 = *(ptr_u *)v6;
                v12 = VCALL(v13, 26)(v13);
            }
            v2 = v4 > as_f32((uint32_t)v12) ? v5 : v2;
            v4 = f32_min_x86(as_f32((uint32_t)v12), v4);
        continue_b4:
            v3 = v3 + 80;
        } while ((uint64_t)((uint32_t)v1 << 4) * 5 != v3);
    }
    return (void *)v2;
}
