#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbe2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_140a61c70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/control/control_14548b890.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"

int32_t sub_140bbe2c0(struct s_140bbe2c0_0 *a1)
{
    struct s_140bbe2c0_32 *v1;
    struct s_140bbe2c0_33 *v2;
    uint32_t v3, v8, v11, v12, v15, v18;
    void *v4, *v13, *v14;
    uint64_t v5, v6, v9;
    struct s_140bbe2c0_34 *v7;
    struct s_140bbe2c0_35 *v10;
    struct s_140bbe2c0_36 *v16;
    struct s_140bbe2c0_37 *v17;

    v1 = (struct s_140bbe2c0_32 *)a1->f0x10_64;
    if (sub_144db7a60(v1) == 0 || v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140bbe2c0_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 == NULL) goto continue_b21;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1da56761)   == 0) goto continue_b21;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return 0;
                }
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    return 0;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return 0;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return 0;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return 0;
                }
                v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(v14 + 48) != 2) {
                    return 0;
                }
                v15 = *(uint32_u *)(v14 + 156);
                v16 = (struct s_140bbe2c0_36 *)sub_1450572a0(v15);
                if (v16 != NULL && (v16->f0x10_8 & 8) != 0) {
                    return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                }
                v17 = (struct s_140bbe2c0_37 *)sub_144ec2d10(v15);
                v18 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(v17 == NULL), 1)) {
                    return v18;
                }
                if (__builtin_expect(!!((uint8_t)sub_145048660(v17->f0x1c_32, v17->f0x20_64, 0x74d5e09100000000) == 0 || v17->f0xfb_8 != 0), 0)) {
                    sub_140bbe710(a1, v14, 1);
                    return v18;
                }
                sub_14548b890(a1, v14);
                return v18;
            continue_b21:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_140bbe2c0_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v18 = 0;
            break;
        }
    }
    return v18;
}

void sub_140bbe450(void *a1, struct s_140bbe450_1 *a2, struct s_140bbe450_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if ((uint8_t)sub_144fa7490() == 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) goto L_140bbe492;
    }
    if (__builtin_expect(!!(sub_14548bea0(a3->f0x9c_32) != 0), 0)) {
        v3 = a1 + 52;
        v4 = 56;
        v5 = 60;
        goto L_b4;
    }
L_140bbe492:
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        v3 = a1 + 28;
        v4 = 32;
        v5 = 36;
    } else {
        v3 = a1 + 40;
        v4 = 44;
        v5 = 48;
    }
L_b4:
    *(uint32_u *)a4 = *(uint32_u *)v3;
    *(uint32_u *)v1 = *(uint32_u *)(a1 + v4);
    *(uint32_u *)v2 = *(uint32_u *)(a1 + v5);
    return;
}

void sub_140bbe510(uint32_t a1, uint8_t a2, uint64_t a3)
{
    struct s_140bbe510_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26,
        v29, v30, v31, v32, v33;
    void *v8, *v12, *v27;
    uint128_t v9, v13, v24, v28;
    uint8_t v18;

    v1 = (struct s_140bbe510_32 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140bbe5be;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) goto break_140bbe5e9;
                v18 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) == 0;
                if ((v18 | ((uint8_t)(a2 - 9) > 2)) != 0) goto break_140bbe5e9;
                return;
            continue_140bbe5be:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
break_140bbe5e9:
    v20 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
    v23 = (v22 >> 16) ^ v22;
    v24 = (uint8_t)v23 & 0x7f;
    v25 = v23 >> 7;
    for (;;) {
        v26 = v25 & v3;
        v27 = v8 + (uint64_t)v26 * 144;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v20) goto continue_140bbe666;
                v32 = (v26 << 4) | v31;
                if (v32 == -1) {
                    return;
                }
                if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3)) == 0) {
                    return;
                }
                return;
            continue_140bbe666:
                v33 = (v30 - 1) & v30;
                v30 = v33;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
            return;
        }
        v25 = v26 + 1;
    }
}

void sub_140bbe710(struct s_140bbe710_0 *a1, struct s_140bbe710_1 *a2, uint8_t a3)
{
    struct s_144ec2da0_0 *v1;
    uint128_t v2, v4, v9;
    bool v3;
    float v5, v10, v13, v14;
    uint32_t v6, v8, v11;
    uint8_t v7;
    uint64_t v12;
    uint8_t local_70[8];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    sub_144ec2da0(v1, local_70, 0x74d5e09100000000);
    v2 = sub_144fe3410(v1);
    v3 = a3 == 0;
    if (a3 != 0) {
        v2 = 0;
    }
    a1->f0x30_32 = v2;
    if (v3) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a2->f0x9c_32, a2->f0xfa_8,   &v4);
    v5 = 0.5f - as_f32((uint32_t)v2) * 0.5f / as_f32((uint32_t)v4);
    v6 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    a1->f0x34_32 = v6;
    a1->f0x64_32 = v6;
    a1->f0x68_32 = 0;
    if (*(uint8_t *)(a1->f0x8_64 + 16) != 1) {
        v7 = 0;
    } else if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v8 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v7 = (uint8_t)sub_144da28f0(v8);
    } else {
        v7 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_140bbe510)(a2->f0x9c_32, a2->f0xfa_8, v7,   &v9);
    v10 = 0.017453292f * as_f32((uint32_t)v9) * f32_fma(a1->f0x34_f32, 2.0f, -1.0f);
    a1->f0x38_f32 = v10;
    v11 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v12 = sub_140a61c70(v11, 0xa4b0ff16, 0x8c2c0435);
    v13 = *(float_u *)(a1->f0x8_64 + ((uint64_t)(uint8_t)v12 << 2) + 20);
    v14 = f32_fma(v13, 0.017453292f, v10) / (v13 * 0.034906585f);
    a1->f0x3c_32 = ~insert128(0x3c8efa35, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
    return;
}
