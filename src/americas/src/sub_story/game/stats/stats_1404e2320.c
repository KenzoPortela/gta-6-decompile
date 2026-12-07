#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2320.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"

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
    uint64_t v2, v3, v4, v6;
    float v5;
    void *v7, *v8, *v9, *v11, *v12, *v14;
    struct s_1404e2400_32 *v10;
    uint128_t v13;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v4 = 0;
        v5 = 3.4028235e38f;
        v2 = 0;
        do {
            v6 = a1->f0x18_64 + v4;
            v7 = (void *)(v6 + 8);
            v8 = *(ptr_u *)v7;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = (void *)(v6 + 16);
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) goto continue_b4;
                local_78 = *(uint128_t *)a2;
                v11 = (void *)v10->f0x18_64;
                if (v11 == NULL) goto continue_b4;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, &local_78)   == 0) goto continue_b4;
                v12 = *(ptr_u *)(*(uint64_u *)v9 + 24);
                v13 = VCALL(v12, 12)(v12);
            } else {
                local_68 = *(uint128_t *)a2;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8, &local_68)   == 0) goto continue_b4;
                v14 = *(ptr_u *)v7;
                v13 = VCALL(v14, 26)(v14);
            }
            v2 = v5 > as_f32((uint32_t)v13) ? v6 : v2;
            v5 = f32_min_x86(as_f32((uint32_t)v13), v5);
        continue_b4:
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    return (void *)v2;
}
