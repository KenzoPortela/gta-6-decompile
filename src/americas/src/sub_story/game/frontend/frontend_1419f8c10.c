#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/frontend/frontend_145804d80.h"
#include "americas/src/sub_story/game/frontend/frontend_145804e40.h"

void sub_1419f8c10(uint16_t a1, uint16_t a2, void *a3)
{
    sub_1419f8c40(a3, a1, a2); return;
}

struct s_1419f8c20_0 *sub_1419f8c20(struct s_1419f8c20_0 *a1)
{
    sub_1419f8ca0(a1->f0x0_16, a1->f0x2_16);
    return a1;
}

void sub_1419f8c40(void *a1, uint16_t a2, uint16_t a3)
{
    struct s_1419f8c40_32 *v1;
    uint16_t v2, v3;

    v1 = (struct s_1419f8c40_32 *)sub_1419f8ce0(a2, a3);
    if (v1 != NULL) {
        v2 = v1->f0x4_16;
        if (v2 < v1->f0x2_16 && v1->f0x6_16 == a3) {
            v3 = *(uint16_u *)(g_149df7b18 + ((uint64_t)(uint16_t)(v2 + v1->f0x0_16) << 2));
            *(uint16_u *)a1 = v3;
            return;
        }
    }
    v3 = ((uint32_t)(uint16_t)sub_144ed9290(0) << 15) | 0x7fff;
    *(uint16_u *)a1 = v3;
    return;
}

void sub_1419f8ca0(uint64_t a1, uint16_t a2)
{
    struct s_1419f8ca0_32 *v1;
    uint16_t v2;

    v1 = (struct s_1419f8ca0_32 *)sub_1419f8ce0(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x4_16 + 1;
        v1->f0x4_16 = v2;
        if (v2 >= v1->f0x2_16) {
            sub_1419f8e60((uint32_t)a1, a2); return;
        }
    }
    return;
}

void *sub_1419f8ce0(uint16_t a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v15, v17, v18, v19, v22, v24, v25, v26, v29, v30;
    void *v7, *v13, *v16, *v20, *v23;
    uint128_t v9, v10, v14, v21;
    bool v27;
    uint64_t v28;

    v1 = *(uint32_u *)&g_149df7b08;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((uint32_t)a1 << 16) | a2;
    v4 = (a1 ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_149df7b10;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v2;
        v13 = v7 + (uint64_t)v12 * 208;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v16 + (uint64_t)v18 * 12) != v3) goto continue_1419f8e18;
                if (__builtin_expect(!!((v18 | (v12 << 4)) == -1), 1)) {
                    return NULL;
                }
                for (;;) {
                    v19 = v8 & v2;
                    v20 = v7 + (uint64_t)v19 * 208;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v10));
                    if (v22 != 0) {
                        v23 = v20 + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(v23 + (uint64_t)v25 * 12) == v3) {
                                v26 = v25 | (v19 << 4);
                                v27 = v26 == -1;
                                v28 = v27 ? 0 : (v27 ? 0 : (uint64_t)v7 + (uint64_t)(v26 >> 4) * 208 + (uint64_t)(v26 & 0xf) * 12 + 16) + 4;
                                return (void *)(*(uint16_u *)(v28 + 6) != a2 ? 0 : v28);
                            }
                            v29 = (v24 - 1) & v24;
                            v24 = v29;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        v26 = 0xffffffff;
                        break;
                    }
                    v8 = v19 + 1;
                }
                v27 = v26 == -1;
                v28 = v27 ? 0 : (v27 ? 0 : (uint64_t)v7 + (uint64_t)(v26 >> 4) * 208 + (uint64_t)(v26 & 0xf) * 12 + 16) + 4;
                return (void *)(*(uint16_u *)(v28 + 6) != a2 ? 0 : v28);
            continue_1419f8e18:
                v30 = (v17 - 1) & v17;
                v17 = v30;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return NULL;
}

uint64_t sub_1419f8e60(uint64_t a1, uint16_t a2)
{
    struct s_1419f8e60_32 *v1;
    uint32_t v2, v22, v24, v25, v26, v33;
    int16_t v3, v4, v6, v8, v32;
    uint64_t v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31;
    void *v11, *v21, *v23;
    bool v34;

    v1 = (struct s_1419f8e60_32 *)sub_1419f8ce0(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a2 | ((uint32_t)a1 << 16);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x2_16;
    v4 = v1->f0x0_16;
    v5 = sub_145804d80(v2);
    if ((uint32_t)v5 != -1) {
        sub_145804e40((uint32_t)v5);
    }
    v6 = *(uint16_u *)&g_149df8b18;
    if (v4 >= v6) {
        v7 = v6;
    } else {
        v8 = v4 + v3;
        if (v8 > 1023) {
            v9 = v6;
            v10 = v4;
            v11 = (void *)&g_149df7b18 + ((uint64_t)v4 << 2);
            memset(v11, 0, (v9 - v10) << 2);
            v7 = *(uint16_u *)&g_149df8b18;
        } else {
            v12 = (uint64_t)v4 << 2;
            v13 = v12 + (uint64_t)&g_149df7b18;
            v14 = ((uint64_t)v8 << 2) + (uint64_t)&g_149df7b18;
            v15 = (uint64_t)v8 + 1;
            v16 = 0;
            v17 = 0;
            for (;;) {
                v18 = v16 << 2;
                *(uint32_u *)(v13 + v18) = *(uint32_u *)(v14 + v18);
                v7 = *(uint16_u *)&g_149df8b18;
                if (v4 + v16 + 1 >= v7) break;
                v19 = v16 + 1;
                v17 = v17 + 4;
                if (((uint32_t)(v15 + v16) & 0xfc00) != 0) {
                    v20 = v19 + v4;
                    v21 = (void *)g_149df7b08 + v12 + v17 + 16;
                    memset(v21, 0, (v7 - v20) << 2);
                    v7 = *(uint16_u *)&g_149df8b18;
                    break;
                }
                v16 = v19;
            }
        }
    }
    *(uint16_u *)&g_149df8b18 = (uint32_t)v7 - v3;
    *(uint16_u *)&g_149df8b1a = *(uint16_u *)&g_149df8b1a - 1;
    v22 = *(uint32_u *)g_149df7b08;
    v23 = *(ptr_u *)&g_149df7b10;
    v24 = v22 << 4;
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v22 & 0xfffffff) * 208;
    v28 = (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf) * 12;
    if (__builtin_expect(!!(v28 == v27), 1)) {
        return v24;
    }
    v29 = v27 + 16;
    v30 = v28 + 16;
    for (;;) {
        v31 = (uint64_t)v23 + v30 + 4;
        v32 = *(uint16_u *)v31;
        if (v32 >= v4) {
            *(uint16_u *)v31 = v32 - v3;
        }
        if (__builtin_expect(!!(v25 != v24), 0)) {
            v33 = v25 + 1;
            for (;;) {
                v34 = v33 == v24;
                if (v33 >= v24) {
                    if (v34) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v33 >> 4) * 208 + (v33 & 0xf)))) goto L_b23;
                v33 = v33 + 1;
            }
            v33 = v24;
        } else {
            v33 = v24;
        }
    L_b23:
        v30 = (uint64_t)(v33 >> 4) * 208 + (v33 & 0xf) * 12 + 16;
        if (__builtin_expect(!!(v30 == v29), 1)) {
            v1 = (struct s_1419f8e60_32 *)(uint64_t)v24;
            break;
        }
        v25 = v33;
    }
    return (uint64_t)v1;
}
