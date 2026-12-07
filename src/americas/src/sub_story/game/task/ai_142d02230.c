#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d02230(uint32_t a1, void *a2, struct s_142d02230_2 *a3)
{
    sub_142d02250(a3, ((uint64_t)a3->f0x4_32 << 2) + a3->f0x8_64, a2, a2 + ((uint64_t)a1 << 2)); return;
}

void sub_142d02250(struct s_142d02250_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v12, v13, v14, v16, v18, v19, v21, v22;
    void *v4, *v6, *v7, *v9, *v10, *v11, *v15, *v20;
    uint32_t v5, v8, v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    if ((uint32_t)(v1 >> 2) == 0) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a4;
    v5 = v3 + v2;
    v6 = v4 + (v3 << 2);
    if (v5 <= a1->f0x0_32) {
        v7 = v4;
        v8 = v3;
    } else {
        local_50 = (uint64_t)v6;
        if (v5 < 65) {
            v7 = (void *)a1 + 16;
            v9 = v4;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
            v3 = a1->f0x4_32;
            v9 = (void *)a1->f0x8_64;
        }
        if ((uint32_t)v3 != 0) {
            memcpy(v7, v9, (uint64_t)(uint32_t)v3 << 2);
            v9 = (void *)a1->f0x8_64;
        }
        if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
        v8 = v3;
    }
    if (v6 == a2) {
        v10 = v7 + (v3 << 2);
        v11 = a3;
        v12 = v1;
    } else {
        v13 = (uint64_t)a2 - (uint64_t)v4;
        v14 = v3 << 2;
        v15 = v7 + v14;
        v16 = v13 & 0x3fffffffc;
        v10 = v7 + v16;
        v17 = v8 - (uint32_t)(v13 >> 2);
        v18 = (uint32_t)(v1 >> 2);
        if (v17 >= (uint32_t)(v1 >> 2)) {
            v19 = v18 << 2;
            v20 = v15 - v19;
            memcpy(v15, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v10;
            memmove(v15 - v21, v10, v21);
            v11 = a3;
            v12 = v1;
        } else {
            v22 = (uint64_t)v17 << 2;
            memcpy(v15 + (v18 << 2) - v22, v10, v14 - v16);
            v11 = a3 + v22;
            memcpy(v10, a3, v22);
            v10 = v10 + v22;
            v12 = (uint64_t)a4 - (uint64_t)v11;
        }
    }
    memcpy(v10, v11, v12);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}

void sub_142d023e0(uint32_t a1, void *a2, struct s_142d023e0_2 *a3)
{
    uint32_t v1, v2, v3, v6, v8, v9, v10, v13;
    void *v4, *v7, *v12;
    uint128_t v5;
    uint64_t v11;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = 0;
    for (;;) {
        v3 = v2 & v1;
        v4 = a2 + (uint64_t)v3 * 400;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, 0));
        if (v6 != 0) {
            v7 = v4 + 16;
            v8 = (uint16_t)v6;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v7 + (uint64_t)v9 * 24) != 0) goto continue_142d02428;
                v10 = (v3 << 4) | v9;
                if (v10 == -1) {
                    return;
                }
                v11 = (uint64_t)a2 + (uint64_t)(v10 >> 4) * 400 + (uint64_t)(v9 & 0xf) * 24;
                v12 = *(ptr_u *)(v11 + 32);
                sub_142d02250(a3, ((uint64_t)a3->f0x4_32 << 2) + a3->f0x8_64, v12, v12 + ((uint64_t)*(uint32_u *)(v11 + 28) << 2)); return;
            continue_142d02428:
                v13 = (v8 - 1) & v8;
                v8 = v13;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return;
}
