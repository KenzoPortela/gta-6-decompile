#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1407bd520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"

int32_t sub_1407bd520(void *a1, struct s_1407bd520_1 *a2, void *a3, void *a4)
{
    struct s_1407bd760_0 *v1;
    uint64_t v2, v10, v11, v12, v13;
    uint128_t v3, v4, v6, v7, v8, v15;
    bool v5;
    float v9, v14;
    uint8_t v16;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];

    a2->f0x0_64 = 0x3f8000003f800000;
    v1 = (struct s_1407bd760_0 *)sub_1407bd780(a1);
    v2 = sub_1407bd760(v1);
    v3 = *(uint64_u *)a3;
    v4 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = as_f32((uint32_t)v4) > 1.7014117e38f;
    if (v5) {
        if ((uint32_t)v2 == 0) {
            return v2;
        }
        if (((uint8_t)(v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v4) >> 32) & 1) != 0) {
            return v2;
        }
    } else if ((uint32_t)v2 == 0) {
        return v2;
    }
    v6 = *(uint64_u *)a4;
    v7 = v_fcmp_uge32x4(v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6), u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fdiv32x4(v3, v6);
    a2->f0x0_64 = v7;
    if (v5) {
        a2->f0x0_32 = (uint32_t)(v7 >> 32);
        v7 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    } else if (((uint8_t)(v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v4) >> 32) & 1) != 0) {
        a2->f0x4_32 = v7;
        v8 = (uint32_t)v7;
        v7 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    }
    if ((uint32_t)v2 != 2) {
        if ((uint32_t)v2 != 3) goto L_b10;
        v9 = f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)));
        v10 = (uint64_t)local_78;
    } else {
        v9 = f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)));
        v10 = (uint64_t)local_88;
    }
    *(uint128_t *)v10 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
    sub_1405c6460(&local_90, v10);
    v11 = local_90;
    a2->f0x0_64 = v11;
    v7 = v11;
L_b10:
    v12 = sub_1407bd7f0(v1);
    if ((uint8_t)v12 != 0 || !(1.0f > as_f32((uint32_t)v7))) {
        v13 = sub_1407bd7d0(v1);
        if ((uint8_t)v13 == 0) {
            if (as_f32((uint32_t)v7) > 1.0f) {
                a2->f0x0_32 = 0x3f800000;
                v14 = 1.0f;
            } else {
                v14 = as_f32((uint32_t)v7);
            }
        } else {
            v14 = as_f32((uint32_t)v7);
        }
    } else {
        v13 = v12;
        a2->f0x0_32 = 0x3f800000;
        v14 = 1.0f;
    }
    v15 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v16 = !(1.0f > as_f32((uint32_t)v15));
    if (((uint8_t)v12 | v16) != 1) {
        v2 = (v13 & 0xffffffffffffff00) | v16;
        a2->f0x4_32 = 0x3f800000;
        v15 = 0x3f800000;
    } else {
        v2 = sub_1407bd7d0(v1);
        if ((uint8_t)v2 == 0 && as_f32((uint32_t)v15) > 1.0f) {
            a2->f0x4_32 = 0x3f800000;
            v15 = 0x3f800000;
        }
    }
    if (!(as_f32(as_u32(v14) & 0x7fffffff) > 1.7014117e38f)) {
        if (!(as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.7014117e38f)) {
            return v2;
        }
    }
    a2->f0x0_64 = 0x3f8000003f800000;
    return v2;
}

int32_t sub_1407bd760(struct s_1407bd760_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 2;
    }
    v1 = a1->f0x1c_32;
    return v1 != 4 ? v1 : 0;
}

void *sub_1407bd780(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1407bd7c0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1407bd7c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469748b0;
    return;
}

int8_t sub_1407bd7d0(struct s_1407bd7d0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return (a1->f0x18_32 & 0xfffffffd) == 0;
}

int8_t sub_1407bd7f0(struct s_1407bd7f0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return a1->f0x18_32 < 2;
}
