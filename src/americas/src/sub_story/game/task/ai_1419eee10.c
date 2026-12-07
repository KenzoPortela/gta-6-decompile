#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419eee10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1419eee10(struct s_1419eee10_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v18, *v25, *v26, *v27, *v28, *v29;
    uint32_t v2, v3, v14, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v17, v24;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 3344;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 3344;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 3344 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b11;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 208;
            v14 = *(uint32_u *)v13 & 0x3fffff;
            v15 = v14 == 0x3fffff ? 0xffffffff : v14;
            v16 = a1->f0x0_32 - 1;
            v17 = (v15 >> 7) & v16;
            v18 = v12 + v17 * 3344;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v16;
                    v18 = v12 + v17 * 3344;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            v25 = v13 + 16;
            *(uint8_t *)(v18 + v24) = (uint8_t)v15 & 0x7f;
            v26 = v18 + v24 * 208;
            v27 = v26 + 32;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v13;
            *(ptr_u *)(v26 + 48) = v26 + 64;
            *(uint64_u *)v27 = 10;
            sub_1419ef000(v27, v25);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v13 + 20) = 0;
            v28 = v13 + 32;
            v29 = *(ptr_u *)v28;
            if (((v29 == NULL) | ((uint64_t)v13 + 48 == (uint64_t)v29)) == 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)v25 = 10;
            *(uint64_u *)v28 = 0;
        continue_b11:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 3344;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1419ef000(struct s_1419ef000_0 *a1, struct s_1419ef000_1 *a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 10) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v3 = (void *)a1 + 32;
            v4 = (void *)a1->f0x10_64;
            if (((v4 == NULL) | (v3 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x10_64 = (uint64_t)v3;
            a1->f0x0_32 = 10;
            if ((uint32_t)(v1 >> 32) < 11) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v5 = v3;
            } else {
                v5 = (void *)sub_144d9c140(16, v2 << 4);
                a1->f0x10_64 = (uint64_t)v5;
                if (v5 == NULL) {
                    a1->f0x10_64 = (uint64_t)v3;
                    v5 = v3;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        } else {
            v5 = (void *)a1->f0x10_64;
        }
        memcpy(v5, a2->f0x10_64, (uint64_t)(uint32_t)v2 << 4);
        v6 = a2->f0x0_64;
    } else {
        v6 = v1;
    }
    a1->f0x0_64 = v6;
    a2->f0x0_64 = 0;
    v7 = (void *)a1 + 32;
    v8 = (void *)a1->f0x10_64;
    if (v7 != v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = (uint64_t)v7;
    v9 = (void *)a2 + 32;
    v10 = (void *)a2->f0x10_64;
    if (v9 != v10) {
        a1->f0x10_64 = (uint64_t)v10;
        a2->f0x10_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 10;
    return;
}
