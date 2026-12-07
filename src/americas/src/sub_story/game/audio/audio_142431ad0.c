#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142431ad0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/audio/audio_141aeb1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/frontend/frontend_145807ce0.h"
#include "americas/src/sub_story/game/audio/audio_14580e650.h"

void *sub_142431ad0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v2, *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_14ab45c50);
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 40) != a1) goto continue_142431b50;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = (void *)sub_142431ff0(v3 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 24, a2, a3);
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_142431b50:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v6 = v7 + 1;
    }
}

void *sub_142431bc0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v2, *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_14ab45c50);
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 40) != a1) goto continue_142431c40;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = (void *)sub_142431f10(v3 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 24, a2, a3);
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_142431c40:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v6 = v7 + 1;
    }
}

int8_t sub_142431cb0(void *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a2 <= a3), 0)) {
        v1 = 0;
    } else {
        v2 = a3;
        v1 = *(uint8_t *)(a1 + v2);
    }
    return v1;
}

int8_t sub_142431cd0(void *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a2 <= a3), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a3 << 5;
        v1 = *(uint8_t *)(a1 + v2 + 16);
    }
    return v1;
}

void sub_142431cf0(struct s_142431cf0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;

    v1 = (void *)a1->f0x40_64;
    sub_142431d60(v1, a1->f0x48_16, a2, a3);
    v2 = v1 + ((uint64_t)a3 << 5);
    v3 = *(uint32_u *)v2;
    v4 = *(uint32_u *)(v2 + 4);
    v5 = *(uint32_u *)(v2 + 8);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48))));
    return;
}

void sub_142431d60(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    *(uint128_t *)a3 = 0;
    if (__builtin_expect(!!((int32_t)a4 >= 0), 0)) {
        if (a2 > a4) {
            *(uint128_t *)a3 = *(uint128_t *)(a1 + ((uint64_t)a4 << 5));
        }
    }
    return;
}

void sub_142431d90(struct s_142431d90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab45c50);
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != a2) goto continue_142431e1a;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(&g_14ab45c50);
                    return;
                }
                sub_142431e90(v2 + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24, a3);
                sub_144d9dab0(&g_14ab45c50);
                return;
            continue_142431e1a:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(&g_14ab45c50);
    return;
}

double sub_142431e90(struct s_142431e90_0 *a1, uint32_t a2)
{
    struct s_142431e90_32 *v1;
    uint64_t v2;
    uint16_t v3;
    double v4;
    uint128_t v5;

    sub_140004b40(&g_14ab45c50);
    v1 = (struct s_142431e90_32 *)sub_141aeb1c0(a1, a2);
    if (v1 == NULL) {
        v2 = 0xbff0000000000000;
    } else {
        v3 = a1->f0x0_16;
        if ((uint8_t)sub_144ddb170(v3) == 0) {
            v2 = 0xbff0000000000000;
        } else {
            v4 = v1->f0x10_f64;
            ((void * (*)(FD_ANYARGS))sub_1409d2090)(v3,   &v5);
            v2 = as_u64(f64_max_x86(as_f64((uint64_t)v5) - v1->f0x0_f64, 0.0) + v4);
        }
    }
    sub_144d9dab0(&g_14ab45c50);
    return as_f64(v2);
}

uint64_t sub_142431f10(struct s_142431f10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 80) != a2) goto continue_142431f8a;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 != -1), 0)) {
                    v2 = sub_14580e650(v3 + (uint64_t)(v14 >> 4) * 1296 + (v13 & 0xf) * 80 + 24, a3);
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = 0;
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_142431f8a:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v6 = v7 + 1;
    }
}

uint64_t sub_142431ff0(struct s_142431ff0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_14ab45c50);
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 80) != a2) goto continue_14243206a;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 != -1), 0)) {
                    v2 = sub_145807ce0(v3 + (uint64_t)(v14 >> 4) * 1296 + (v13 & 0xf) * 80 + 24, a3);
                    sub_144d9dab0(&g_14ab45c50);
                    return v2;
                }
                v2 = 0;
                sub_144d9dab0(&g_14ab45c50);
                return v2;
            continue_14243206a:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_14ab45c50);
            return v2;
        }
        v6 = v7 + 1;
    }
}
