#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145266a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140427180.h"
#include "americas/src/sub_story/game/peds/peds_1404273a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

void sub_145266a00(struct s_140427180_0 *a1, uint128_t a2)
{
    sub_1404273a0(a1);
    sub_145266c70(a1, a2);
    sub_145266a90(a1);
    if ((uint8_t)sub_145266a60(a1) == 0) {
        return;
    }
    sub_140427180(a1, a2); return;
}

int8_t sub_145266a60(struct s_145266a60_0 *a1)
{
    uint8_t v1;
    struct s_145266a60_33 *v2;

    if ((a1->f0x5a_8 & 0x40) != 0 || (*(uint8_t *)(a1->f0x8_64 + 24) & 4) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_145266a60_33 *)a1->f0x10_64;
        v1 = (v2->f0xee_8 & 0x40) == 0;
    }
    return v1;
}

void sub_145266a90(struct s_145266a90_0 *a1)
{
    void *v1;
    struct s_145266a90_32 *v2, *v4, *v6, *v15, *v17, *v20, *v22, *v25, *v27, *v29, *v30;
    uint32_t v3;
    float v5, v11;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v16, v18, v19, v21, v23, v24, v26, v28;
    uint128_t local_68;

    v1 = (void *)a1->f0x0_64;
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v1 + 12)) == 0) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v1 + 13)) == 0) {
            return;
        }
    }
    v2 = (struct s_145266a90_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v2->f0x18_8 & 2) != 0), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2)   == 0) {
        return;
    }
    v3 = a1->f0x58_32;
    if ((v3 >> 22) & 1 || (v3 >> 17) & 1) {
        return;
    }
    v4 = (struct s_145266a90_32 *)a1->f0x8_64;
    if ((v4->f0x18_8 & 4) != 0) {
        return;
    }
    v5 = v4->f0x8_f32;
    if (!(0.0f > v5)) {
        if (!(f32_min_x86(1.0f, v5) >= 0.0f)) {
            return;
        }
    }
    sub_144e40a00(sub_144db7a10(*(uint32_u *)(a1->f0x10_64 + 156)), &local_68);
    v6 = (struct s_145266a90_32 *)a1->f0x8_64;
    v7 = v_shuffle32x4(v_fmul32x4(local_68, *(uint128_u *)(a1->f0x10_64 + 80)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v9));
    v12 = insert128(0xbeaaaaab, as_u32(f32_fma(f32_min_x86(3.0f, v11), -0.33333334f, 1.0f)), 0, 32);
    v13 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = VCALL(v6, 21)(v6, u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v15 = (struct s_145266a90_32 *)a1->f0x8_64;
    v16 = VCALL(v15, 22)(v15);
    v17 = (struct s_145266a90_32 *)a1->f0x8_64;
    v18 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)v13), as_f32((uint32_t)v14) - as_f32((uint32_t)v16), as_f32((uint32_t)v16))), 0, 32);
    v19 = VCALL(v17, 23)(v17);
    v20 = (struct s_145266a90_32 *)a1->f0x8_64;
    v21 = VCALL(v20, 24)(v20);
    v22 = (struct s_145266a90_32 *)a1->f0x8_64;
    v23 = insert128(v19, as_u32(f32_fma(as_f32((uint32_t)v13), as_f32((uint32_t)v19) - as_f32((uint32_t)v21), as_f32((uint32_t)v21))), 0, 32);
    v24 = VCALL(v22, 25)(v22);
    v25 = (struct s_145266a90_32 *)a1->f0x8_64;
    v26 = VCALL(v25, 26)(v25);
    v27 = (struct s_145266a90_32 *)a1->f0x8_64;
    v28 = insert128(v24, as_u32(f32_fma(as_f32((uint32_t)v13), as_f32((uint32_t)v24) - as_f32((uint32_t)v26), as_f32((uint32_t)v26))), 0, 32);
    VCALL(v27, 27)(v27, v18);
    v29 = (struct s_145266a90_32 *)a1->f0x8_64;
    VCALL(v29, 28)(v29, v23);
    v30 = (struct s_145266a90_32 *)a1->f0x8_64;
    VCALL(v30, 29)(v30, v28);
    return;
}

void sub_145266c70(struct s_145266c70_0 *a1, float a2)
{
    struct s_145266c70_32 *v1, *v3;
    uint32_t v2, v15, v16;
    float v4, v6, v7, v8, v11, v17;
    void *v5;
    uint64_t v9, v13, v14, v18, v19;
    uint8_t v10;
    bool v12, v20;

    v1 = (struct s_145266c70_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v1->f0x18_8 & 2) != 0), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   == 0) {
        return;
    }
    v2 = a1->f0x58_32;
    if ((v2 >> 22) & 1) {
        return;
    }
    v3 = (struct s_145266c70_32 *)a1->f0x8_64;
    if ((v3->f0x18_8 & 4) != 0) {
        return;
    }
    if (a1->f0x9c_f32 > 0.0f) {
        return;
    }
    v4 = a1->f0x74_f32;
    if (v4 > 0.0f) {
        v4 = f32_max_x86(v4 - a2, 0.0f);
        a1->f0x74_f32 = v4;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = a1->f0x48_f32;
    v7 = v3->f0x8_f32;
    v8 = v3->f0x10_f32 - v3->f0x14_f32;
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v5 + 12);
    v10 = (uint8_t)sub_144da4370(v9);
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = 0.02f;
    } else {
        v9 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v5 + 13);
        if ((uint8_t)sub_144da4370(v9) != 0) {
            v11 = 0.02f;
        } else {
            v11 = 0.09f;
        }
    }
    v12 = ((uint8_t)v2 & 0x40) == 0;
    if (!(v11 >= v7)) {
        v13 = (v9 & 0xffffffffffffff00) | (uint8_t)v12;
    } else {
        if (*(float_u *)(g_146173a48 + ((uint64_t)v12 << 2)) > v6 / v8) goto L_b18;
        v13 = (uint64_t)g_146173a48;
    }
    if (((uint8_t)((v2 >> 17) & 1) | v10) == 0) {
        v14 = sub_144da4370((v13 & 0xffffffffffffff00) | *(uint8_t *)(v5 + 13));
        if (!(-0.001f >= v7) || (uint8_t)v14 == 0) {
            return;
        }
    } else if (!(-0.001f >= v7)) {
        return;
    }
L_b18:
    v15 = v2 & 2;
    if (__builtin_expect(!!(v15 != 0), 1)) {
        v16 = v15;
        if (v16 == 0) {
            return;
        }
        sub_1405d4080(a1, 1); return;
    }
    if (v4 != 0.0f) {
        v16 = v15;
    } else {
        v17 = a1->f0x78_f32;
        if (!(v17 > 0.0f)) {
            return;
        }
        a1->f0x74_f32 = v17;
        v18 = *(uint64_u *)&g_146df5b88;
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        v20 = a1->f0x7c_f32 > (float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.051851e-5f;
        a1->f0x58_32 = v2 + ((uint64_t)v20 << 1);
        v16 = (uint32_t)v20 << 1;
    }
    if (v16 != 0) {
        sub_1405d4080(a1, 1); return;
    }
    return;
}
