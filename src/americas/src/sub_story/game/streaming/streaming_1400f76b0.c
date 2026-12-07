#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

void sub_1400f76b0(struct s_1400f76b0_0 *a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_140004b40(&g_147455748);
        if ((a1->f0x10_8 & 0x10) == 0) {
            sub_1400f7770(a1);
            a1->f0x10_8 = a1->f0x10_8 | 0x10;
        }
        sub_144d9dab0(&g_147455748);
        if (a3 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1400f7730(a1->f0x18_64, a1->f0x20_16) == 0), 1)) {
                return;
            }
        }
        sub_1400f79b0(a1); return;
    }
    if ((a1->f0x10_8 & 0x10) == 0) {
        sub_1400f7770(a1);
        a1->f0x10_8 = a1->f0x10_8 | 0x10;
    }
    return;
}

int8_t sub_1400f7730(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;

    if (a2 != 0) {
        v1 = (uint64_t)a2 - 1;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)*(uint64_u *)(a1 + (v2 << 3)) & 0xc000000;
            v4 = v3 == 0x4000000;
            if (__builtin_expect(!!(v3 != 0x4000000), 1)) {
                return v4;
            }
            if (__builtin_expect(!!(v1 == v2), 1)) {
                return v4;
            }
            v2 = v2 + 1;
        }
    }
    return 0;
}

void sub_1400f7770(struct s_1400f7770_0 *a1)
{
    uint32_t v1, v6, v7, v9, v11, v14, v15, v16, v18, v20, v21, v24, v26, v27, v28, v29;
    struct s_1400f7770_32 *v2, *v3, *v4;
    struct s_1400f7770_33 *v5;
    uint64_t v8, v10;
    uint8_t v12;
    void *v13, *v17, *v22, *v25;
    uint128_t v19, v23;

    v1 = (a1->f0x10_32 >> 2) & 3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 1) {
            v2 = (struct s_1400f7770_32 *)a1->f0x38_64;
            for (;;) {
                if (v2 == NULL) {
                    return;
                }
                sub_1400f7940(v2, a1);
                v2 = (struct s_1400f7770_32 *)v2->f0x38_64;
            }
        }
        if (__builtin_expect(!!(v1 == 2), 1)) {
            v3 = (struct s_1400f7770_32 *)a1->f0x38_64;
            while (v3 != NULL) {
                sub_1400f7b60(v3, a1);
                v3 = (struct s_1400f7770_32 *)v3->f0x38_64;
            }
        }
    } else {
        v4 = (struct s_1400f7770_32 *)a1->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        do {
            sub_1402450c0(v4, sub_1422769e0, a1);
            if (__builtin_expect(!!((v4->f0x3_8 & 0x40) == 0), 0)) {
                return;
            }
            v5 = *(ptr_u *)&g_14ab73ae8;
            v6 = v5->f0x30_32;
            if (v6 == 0) {
                return;
            }
            v7 = *(uint32_u *)((void *)v4 - 4);
            if (v7 == 0) {
                return;
            }
            v8 = v5->f0x38_64;
            v9 = v6 - 1;
            v10 = v9 & v7;
            v11 = *(uint32_u *)(v8 + (v10 << 3));
            v12 = v11 != 0;
            if (__builtin_expect(!!(v11 != 0 && v11 != v7), 1)) {
                v13 = (void *)(v8 + 8);
                do {
                    v10 = (uint32_t)(((uint64_t)v13 + (v10 << 3) - v8) >> 3) & v9;
                    v14 = *(uint32_u *)(v8 + (v10 << 3));
                    v12 = v14 != 0;
                } while (v14 != 0 && v14 != v7);
            }
            if (v12 == 0) {
                return;
            }
            v15 = v5->f0x20_32;
            if (v15 == 0) {
                return;
            }
            v16 = *(uint32_u *)(v8 + (v10 << 3) + 4);
            v17 = (void *)v5->f0x28_64;
            v18 = v15 - 1;
            v19 = (uint8_t)v16 & 0x7f;
            v20 = v16 >> 7;
            for (;;) {
                v21 = v20 & v18;
                v22 = v17 + (uint64_t)v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = v22 + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(v25 + (v27 << 4)) == v16) goto break_1400f78cf;
                        v28 = (v26 - 1) & v26;
                        v26 = v28;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                    return;
                }
                v20 = v21 + 1;
            }
        break_1400f78cf:
            v29 = (v21 << 4) | v27;
            v4 = (struct s_1400f7770_32 *)((v29 == -1 ? 0 : ((v27 & 0xf) << 4) + ((uint64_t)v17 + (uint64_t)(v29 >> 4) * 272) + 16) + 4);
        } while (v29 != -1);
    }
    return;
}

void sub_1400f7940(struct s_1400f7940_0 *a1, struct s_142276b50_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t local_2c;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    local_2c = *(uint32_u *)a1->f0x20_64;
    if ((uint8_t)sub_142276b50(&local_2c, a2) != 0) {
        v2 = 1;
        while (v1 != v2) {
            local_2c = *(uint32_u *)(a1->f0x20_64 + (v2 << 2));
            if ((uint8_t)sub_142276b50(&local_2c, a2) == 0) break;
            v2 = v2 + 1;
        }
    }
    return;
}

__regs_t sub_1400f79b0(struct s_1400f79b0_0 *a1)
{
    uint64_t rsi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v3;
    struct s_1400f79b0_32 *v2;
    uint8_t v4;
    uint64_t local_8;

    local_8 = rsi;
    v1 = (a1->f0x10_32 >> 2) & 3;
    v2 = (void *)g_14674c694 + *(int32_u *)(g_14674c694 + (v1 << 2));
    switch (v1) {
    case 0:
        v2 = (struct s_1400f79b0_32 *)a1->f0x38_64;
        if (v2 == NULL) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_1400f7a40)((void *)a1 + 40, *(uint32_u *)((void *)v2 - 4), a1->f0x12_16,   &xmm0,   &v3);
        break;
    case 1:
        v2 = (struct s_1400f79b0_32 *)a1->f0x38_64;
        if (v2 == NULL) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_1400f7aa0)((void *)a1 + 40, v2->f0x30_32, a1->f0x12_16,   &xmm0,   &v3);
        break;
    case 2:
        v2 = (struct s_1400f79b0_32 *)a1->f0x38_64;
        if (v2 == NULL) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_1400f7b00)((void *)a1 + 40, v2->f0x30_32, a1->f0x12_16,   &xmm0,   &v3);
        break;
    case 3:
        return __regs(  (uint64_t)v2,   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   g_14674c694,   rdx,   a1,   r8,   r9,   r10,   r11);
    }
    v4 = (a1->f0x10_8 & 0xfc) + 1;
    a1->f0x10_8 = v4;
    return __regs(  (v3 & 0xffffffffffffff00) | v4,   xmm0);
}

void sub_1400f7a40(struct s_1400f7a40_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1422762b0_1 *v1, *v2;

    v1 = (struct s_1422762b0_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (*(uint32_u *)((void *)v1 - 4) == a2) {
            return;
        }
        sub_144de8220(a1);
    }
    if (a2 == 0) {
        return;
    }
    sub_140212360(a1, a2);
    v2 = (struct s_1422762b0_1 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    sub_1422762b0(a2, v2, a3); return;
}

void sub_1400f7aa0(struct s_1400f7aa0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1400f7aa0_32 *v1, *v2;

    v1 = (struct s_1400f7aa0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return;
        }
        sub_140018d40(a1);
    }
    if (a2 == 0) {
        return;
    }
    sub_141255580(a1, a2);
    v2 = (struct s_1400f7aa0_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    sub_142275ce0(a2, v2, a3); return;
}

void sub_1400f7b00(struct s_1400f7b00_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1400f7b00_32 *v1, *v2;

    v1 = (struct s_1400f7b00_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return;
        }
        sub_140018d70(a1);
    }
    if (a2 == 0) {
        return;
    }
    sub_142275150(a1, a2);
    v2 = (struct s_1400f7b00_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    sub_142275180(a2, v2, a3); return;
}

void sub_1400f7b60(struct s_1400f7b60_0 *a1, struct s_142276e80_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t local_2c;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    local_2c = *(uint32_u *)a1->f0x20_64;
    if ((uint8_t)sub_142276e80(&local_2c, a2) != 0) {
        v2 = 1;
        while (v1 != v2) {
            local_2c = *(uint32_u *)(a1->f0x20_64 + (v2 << 2));
            if ((uint8_t)sub_142276e80(&local_2c, a2) == 0) break;
            v2 = v2 + 1;
        }
    }
    return;
}
