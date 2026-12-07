#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144da66d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/peds/peds_140006050.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/network/network_141a4ab30.h"
#include "americas/src/sub_story/game/task/ai_144838d60.h"
#include "americas/src/sub_story/game/task/ai_144838d80.h"
#include "americas/src/sub_story/game/task/ai_144838da0.h"
#include "americas/src/sub_story/game/task/ai_144838db0.h"
#include "americas/src/sub_story/game/task/ai_144838e00.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"
#include "americas/src/sub_story/game/scene/scene_1451f8bc0.h"

void sub_144da66d0(struct s_144da6750_0 *a1, void *a2, uint16_t a3, struct s_144da6750_2 *a4)
{
    uint64_t v1, v2, v4;
    uint16_t v3;

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint16_u *)(a2 + (v2 << 1));
            sub_144da6750((void *)a1 + ((uint64_t)v3 << 3), v3, a4);
            v2 = v2 + 1;
            if (v1 == v2) {
                return;
            }
        }
    }
    v4 = 0;
    do {
        sub_144da6750(a1, (uint16_t)v4, a4);
        v4 = v4 + 1;
        a1 = (void *)a1 + 8;
    } while (v1 != v4);
    return;
}

void sub_144da6750(struct s_144da6750_0 *a1, uint16_t a2, struct s_144da6750_2 *a3)
{
    uint128_t xmm1;
    void *v1;
    uint16_t v2;
    uint128_t v3, v28, v32;
    struct s_144da6750_0 *v4, *v7, *v10, *v17, *v24, *v27, *v31;
    uint64_t v5, v8, v9, v11, v12, v13, v16, v25, v26, v29, v30, v33, v34;
    uint32_t v6;
    struct s_144da6750_33 *v14, *v18, *v21;
    struct s_144da6750_34 *v15, *v19, *v22;
    struct s_144da6750_35 *v20;
    struct s_144da6750_36 *v23;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)a3->f0x10_64;
    v2 = a1->f0x0_16;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v3 = sub_144da6c30(a3->f0x28_64, a1->f0x4_32);
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            v5 = a1->f0x2_16;
            *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
        L_b5:
        L_b7:
            return;
        }
        v6 = (uint64_t)v2 - 1;
        if (v6 <= 14) {
            switch ((uint64_t)v6) {
            case 0:
                v7 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_140006000(local_68, a3->f0x28_64, a1->f0x4_32);
                v8 = (uint64_t)local_68;
                v9 = a1->f0x2_16;
                sub_144da6bc0(v9, v8, v7);
                return;
            case 1:
                v7 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_144838db0(local_78, a3->f0x28_64, a1->f0x4_32);
                v8 = (uint64_t)local_78;
                v9 = a1->f0x2_16;
                sub_144da6bc0(v9, v8, v7);
                return;
            case 2:
                v10 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_140006050(local_88, a3->f0x28_64, a1->f0x4_32);
                v11 = a1->f0x2_16;
                v12 = (uint64_t)local_88;
                sub_144da6bf0(v11, v12, v10);
                return;
            case 3:
                v7 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_144838e00(local_98, a3->f0x28_64, a1->f0x4_32);
                v8 = (uint64_t)local_98;
                v9 = a1->f0x2_16;
                sub_144da6bc0(v9, v8, v7);
                return;
            case 4: case 5: case 6: case 7: case 8:
                goto L_144da6894;
            case 9:
                if (sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, &local_bc) != 0) {
                    sub_144e3cb70(a3->f0x20_64, local_38, local_bc);
                    v13 = (uint64_t)local_38;
                    sub_144da6bc0(a1->f0x2_16, v13, a3->f0x0_64);
                    return;
                }
                sub_144838d60(a1->f0x2_16, a3->f0x0_64);
                return;
            case 10:
                if (sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, &local_bc) == 0) {
                    sub_144838d80(a1->f0x2_16, a3->f0x0_64);
                    return;
                }
                sub_144eaada0(a3->f0x20_64, local_48, local_bc);
                sub_144da6bf0(a1->f0x2_16, local_48, a3->f0x0_64);
                return;
            case 11:
                if (sub_14003f3e0(*(uint64_u *)(a3->f0x20_64 + 8), a1->f0x4_32, &local_bc) != 0) {
                    sub_1451f8bc0(a3->f0x20_64, local_58, local_bc);
                    v13 = (uint64_t)local_58;
                    sub_144da6bc0(a1->f0x2_16, v13, a3->f0x0_64);
                    return;
                }
                sub_144838d60(a1->f0x2_16, a3->f0x0_64);
                return;
            case 12:
                v14 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v14 != NULL) {
                    v15 = (struct s_144da6750_34 *)v14->f0x8_64;
                    if ((uint8_t)sub_140005d30(v14->f0x0_64, v15->f0x0_64, v15->f0x30_32, 0x2deefadd, a1->f0x4_32, ((uint32_t)a1->f0x2_16 << 2) + a3->f0x0_64) != 0) {
                        return;
                    }
                }
                v16 = a1->f0x2_16;
                v17 = (struct s_144da6750_0 *)a3->f0x0_64;
                sub_144838da0(v16, v17);
                return;
            case 13:
                v18 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v18 == NULL) {
                    v16 = a1->f0x2_16;
                    v17 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v16, v17);
                    return;
                }
                v19 = (struct s_144da6750_34 *)v18->f0x8_64;
                v20 = (struct s_144da6750_35 *)sub_1401cfe60(v19->f0x0_64, v19->f0x30_32, 0x364d3bdb, a1->f0x4_32);
                if (v20 == NULL || (uint8_t)(v20->f0x8_8 - 3) > 1) {
                    v16 = a1->f0x2_16;
                    v17 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v16, v17);
                    return;
                }
                v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)v20->f0xa_16 << 2));
                break;
            case 14:
                v21 = *(ptr_u *)(a3->f0x20_64 + 32);
                if (v21 == NULL) {
                    v16 = a1->f0x2_16;
                    v17 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v16, v17);
                    return;
                }
                v22 = (struct s_144da6750_34 *)v21->f0x8_64;
                v23 = (struct s_144da6750_36 *)sub_1401cfe60(v22->f0x0_64, v22->f0x30_32, 0x364d3bdb, a1->f0x4_32);
                if (v23 == NULL || v23->f0x8_8 != 3) {
                    v16 = a1->f0x2_16;
                    v17 = (struct s_144da6750_0 *)a3->f0x0_64;
                    sub_144838da0(v16, v17);
                    return;
                }
                v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)v23->f0xa_16 << 2) + 4);
                break;
            default:
                __unreachable();
            }
            if ((int32_t)((uint32_t)v3 & 0x7fffffff) < 2139095040) {
                v5 = a1->f0x2_16;
                v4 = (struct s_144da6750_0 *)a3->f0x0_64;
                *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
                return;
            }
            v17 = (struct s_144da6750_0 *)a3->f0x0_64;
            v16 = a1->f0x2_16;
            sub_144838da0(v16, v17);
            return;
        }
    } else if (v2 <= 15) {
        switch ((uint64_t)v2) {
        case 0:
            v3 = sub_144da6c30(a3->f0x28_64, a1->f0x4_32);
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            v5 = a1->f0x2_16;
            *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
            return;
        case 1:
            v7 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_140006000(local_68, a3->f0x28_64, a1->f0x4_32);
            v8 = (uint64_t)local_68;
            v9 = a1->f0x2_16;
            sub_144da6bc0(v9, v8, v7);
            return;
        case 2:
            v7 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_144838db0(local_78, a3->f0x28_64, a1->f0x4_32);
            v8 = (uint64_t)local_78;
            v9 = a1->f0x2_16;
            sub_144da6bc0(v9, v8, v7);
            return;
        case 3:
            v24 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_140006050(local_88, a3->f0x28_64, a1->f0x4_32);
            v25 = a1->f0x2_16;
            v26 = (uint64_t)local_88;
            sub_144da6bf0(v25, v26, v24);
            return;
        case 4:
            v7 = (struct s_144da6750_0 *)a3->f0x0_64;
            sub_144838e00(local_98, a3->f0x28_64, a1->f0x4_32);
            v8 = (uint64_t)local_98;
            v9 = a1->f0x2_16;
            sub_144da6bc0(v9, v8, v7);
            return;
        case 5: case 6: case 7: case 8: case 9:
            goto L_144da6894;
        case 10: case 12:
            v27 = (struct s_144da6750_0 *)a3->f0x0_64;
            v28 = *(uint128_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2));
            local_a8 = v_select32x4(v_eq32x4(v28, v_eq32x4(xmm1, xmm1)), *(uint128_u *)(a3->f0x18_64 + ((uint32_t)a2 << 4)), v28);
            v29 = a1->f0x2_16;
            v30 = (uint64_t)&local_a8;
            sub_144da6bc0(v29, v30, v27);
            return;
        case 11:
            v31 = (struct s_144da6750_0 *)a3->f0x0_64;
            v32 = *(uint128_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2));
            local_b8 = v_select32x4(v_eq32x4(v32, v_eq32x4(xmm1, xmm1)), *(uint128_u *)(a3->f0x18_64 + ((uint32_t)a2 << 4)), v32);
            v33 = a1->f0x2_16;
            v34 = (uint64_t)&local_b8;
            sub_144da6bf0(v33, v34, v31);
            goto L_b5;
        case 13: case 14:
            v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2));
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            break;
        case 15:
            v3 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v1 + ((uint64_t)a2 << 1)) << 2) + 4);
            v4 = (struct s_144da6750_0 *)a3->f0x0_64;
            break;
        default:
            __unreachable();
        }
        if ((int32_t)((uint32_t)v3 & 0x7fffffff) >= 2139095040) {
            v3 = 0;
        }
        v5 = a1->f0x2_16;
        *(uint32_u *)((void *)v4 + (v5 << 2)) = v3;
        return;
    }
L_144da6894:
    sub_144da6c80(a3->f0x30_64, a3->f0x40_32, a3->f0x38_64, v2, a1->f0x4_32, ((uint32_t)a1->f0x2_16 << 2) + a3->f0x0_64);
    goto L_b7;
}

void sub_144da6bc0(uint16_t a1, struct s_144da6bc0_1 *a2, void *a3)
{
    void *v1;

    v1 = a3 + ((uint64_t)a1 << 2);
    *(uint32_u *)v1 = a2->f0x0_32;
    *(uint32_u *)(v1 + 4) = a2->f0x4_32;
    *(uint32_u *)(v1 + 8) = a2->f0x8_32;
    return;
}

void sub_144da6bf0(uint16_t a1, struct s_144da6bf0_1 *a2, void *a3)
{
    void *v1;

    v1 = a3 + ((uint64_t)a1 << 2);
    *(uint32_u *)v1 = a2->f0x0_32;
    *(uint32_u *)(v1 + 4) = a2->f0x4_32;
    *(uint32_u *)(v1 + 8) = a2->f0x8_32;
    *(uint32_u *)(v1 + 12) = a2->f0xc_32;
    return;
}

float sub_144da6c30(struct s_144da6c30_0 *a1, uint32_t a2)
{
    struct s_144da6c30_32 *v1;
    uint32_t local_4;

    if (a1 != NULL) {
        v1 = (struct s_144da6c30_32 *)a1->f0x8_64;
        if ((uint8_t)sub_140005d30(a1->f0x0_64, v1->f0x0_64, v1->f0x30_32, 0x2deefadd, a2, &local_4) != 0) {
            return as_f32(local_4);
        }
    }
    return 0.0f;
}

void sub_144da6c80(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_144da6c80_32 *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (struct s_144da6c80_32 *)a6;
    v3 = a4;
    v4 = *(uint64_u *)(g_149e50120 + (v3 << 3));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (a4 == 35) {
            v2->f0x0_64 = 0;
            *(uint64_u *)((void *)v2 + 8) = 0x3f80000000000000;
            return;
        }
        if (a4 > 45) {
            return;
        }
        switch (v3) {
        case 0: case 5: case 13: case 14: case 15: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45:
            v2->f0x0_32 = 0;
            return;
        case 1: case 6: case 10: case 16: case 25: case 34:
            v2->f0x0_64 = 0;
            v2->f0x8_32 = 0;
            return;
        case 2: case 7:
            v2->f0x8_32 = 0;
            v2->f0x0_64 = 0x3f800000;
            return;
        case 3: case 8: case 11: case 17: case 26:
            break;
        case 4: case 9: case 12:
            v2->f0x0_64 = 0x3f8000003f800000;
            v2->f0x8_32 = 0x3f800000;
            return;
        case 35:
            return;
        default:
            __unreachable();
        }
        v2->f0x0_64 = 0;
        *(uint64_u *)((void *)v2 + 8) = 0x3f80000000000000;
    } else {
        ((fn_t)v4)(a1, a2, a3, v1, v2);
    }
    return;
}
