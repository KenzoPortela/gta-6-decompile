#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/audio/audio_140b5f150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140c371e0(struct s_140c371e0_0 *a1)
{
    uint64_t rdi;
    void *v1, *v5, *v8, *v10, *v15, *v20, *v26, *v27;
    uint64_t v2, v7, v9;
    uint32_t v3, v4, v6, v11, v14, v16, v18, v19, v22, v23, v24, v25;
    struct s_140c371e0_32 *v12;
    struct s_140c371e0_33 *v13;
    uint128_t v17, v21;

    if (__builtin_expect(!!((uint8_t)sub_140c37480(a1) != 0), 0)) {
        return 0;
    }
    v1 = (void *)sub_140c373a0(a1->f0x54_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 7)(v1);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   != 0) {
            return v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 0) {
            return v3;
        }
    }
    v4 = *(uint32_u *)&g_148fe3f6c;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_148fe3f70;
    v6 = a1->f0x54_32;
    v7 = (uint64_t)v4 << 2;
    v8 = v5 + v7;
    v9 = 0;
    do {
        v10 = v5 + v9;
        if (*(uint32_u *)v10 == v6) {
            v8 = v10;
            break;
        }
        v9 = v9 + 4;
    } while (v7 != v9);
    if (v8 == v5) {
        return 0;
    }
    do {
        v8 = v8 - 4;
        v11 = *(uint32_u *)v8;
        v12 = (struct s_140c371e0_32 *)sub_140c373a0(v11);
        v13 = (struct s_140c371e0_33 *)sub_140c37410(a1, v11);
        if (((v13 == NULL) | (v12 == NULL)) != 0) continue;
        v14 = *(uint32_u *)&g_148fe3f58;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_148fe3f60;
            v16 = v14 - 1;
            v17 = (uint8_t)v11 & 0x7f;
            v18 = v11 >> 7;
            for (;;) {
                v19 = v18 & v16;
                v20 = v15 + (uint64_t)v19 * 80;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + ((uint64_t)v24 << 2) + 16) != v11) goto continue_140c372e1;
                        if ((v24 | (v19 << 4)) == -1) goto break_b17;
                        goto continue_b8;
                    continue_140c372e1:
                        v25 = (v23 - 1) & v23;
                        v23 = v25;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        }
    break_b17:
        v26 = (void *)v12->f0x18_64;
        v27 = (void *)v13->f0xb8_64;
        if ((uint8_t)sub_140c374b0(v12->f0x14_32, v26, v13->f0xb0_32, v27) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, v26, __noarg, v27)   != 0) {
                return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            }
        }
    continue_b8:;
    } while ((uint64_t)v8 != *(uint64_u *)&g_148fe3f70);
    return 0;
}

void *sub_140c373a0(uint32_t a1)
{
    int16_t v1;
    struct s_140c373a0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148fe3fc0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148fe3fb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140c373a0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_140c37410(struct s_140c37410_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_140c37410_32 *v4;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x40_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)(a2 % v2) << 3));
        if (v4 == NULL) {
            v3 = NULL;
            sub_144d9dab0(v1);
            return v3;
        }
        while (v4->f0x0_32 != a2) {
            v4 = (struct s_140c37410_32 *)v4->f0xe0_64;
            if (v4 == NULL) {
                v3 = NULL;
                sub_144d9dab0(v1);
                return v3;
            }
        }
        v3 = (void *)v4 + 16;
    }
    sub_144d9dab0(v1);
    return v3;
}

int8_t sub_140c37480(struct s_140c37480_0 *a1)
{
    struct s_140c37480_32 *v1;
    uint8_t v2;

    v1 = (struct s_140c37480_32 *)sub_140c37410(a1, a1->f0x54_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xc0_8 & 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140c374b0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v9, v11;
    uint64_t v4, v5, v6, v7, v8, v10;
    bool v12;

    v1 = a3 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a4 + (uint64_t)(v2 >> 4) * 80 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)v1 * 5;
    v5 = (uint64_t)(v2 >> 4) * 80 + ((uint64_t)(v2 & 0xf) << 2);
    if (v5 == v4) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = (uint64_t)a1 << 2;
    v8 = v5 + 16;
    do {
        v9 = *(uint32_u *)(a4 + v8);
        v10 = 0;
        do {
            if (*(uint32_u *)(a2 + v10) == v9) {
                return 1;
            }
            v10 = v10 + 4;
        } while (v7 != v10);
        if (v2 == v1) {
            v11 = v1;
            goto continue_b20;
        }
        v11 = v2 + 1;
        for (;;) {
            v12 = v11 == v1;
            if (v11 >= v1) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a4 + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b20;
            v11 = v11 + 1;
        }
        v11 = v1;
    continue_b20:
        v8 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
        v2 = v11;
    } while (v8 != v6);
    return 0;
}
