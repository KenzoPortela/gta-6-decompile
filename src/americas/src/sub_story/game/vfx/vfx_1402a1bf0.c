#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1bf0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

uint64_t sub_1402a1bf0(struct s_1402a1bf0_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v13, *v14, *v16;
    uint64_t v2, v3, v7, v8, v10, v11, v18;
    uint32_t v4, v12, v17;
    float v6;
    uint128_t v9, v15;

    v1 = (void *)a1->f0x8_64;
    v3 = a2 << 1;
    v2 = (uint32_t)a2;
    v5 = v1 + v2 * 24;
    v4 = a1->f0x4_32;
    v6 = *(float_u *)v5;
    if (__builtin_expect(!!((uint32_t)v3 <= v4), 0)) {
        v7 = (uint32_t)v3;
        if (__builtin_expect(!!(!(v6 > *(float_u *)(v1 + v7 * 24))), 0)) {
            v7 = v2;
        }
    } else {
        v7 = v2;
    }
    if ((uint32_t)v3 < v4) {
        v8 = (uint32_t)(v3 + 1);
        if (*(float_u *)(v1 + (uint64_t)(uint32_t)v7 * 24) > *(float_u *)(v1 + v8 * 24)) {
            v7 = v8;
        }
    }
    if (__builtin_expect(!!((uint32_t)v7 == (uint32_t)a2), 1)) {
        return (uint64_t)v1;
    }
    v9 = *(uint128_u *)(v5 + 8);
    for (;;) {
        v10 = (uint32_t)v7;
        v11 = (v10 << 3) + (v10 << 4);
        v12 = (uint32_t)v7 << 1;
        v13 = v1 + v11;
        v14 = v1 + (uint64_t)(uint32_t)v2 * 24;
        *(uint32_u *)v14 = *(uint32_u *)v13;
        v15 = *(uint128_u *)(v13 + 8);
        *(uint128_u *)(v14 + 8) = v15;
        *(ptr_u *)(uint64_t)(v15 >> 64) = v14;
        v1 = (void *)a1->f0x8_64;
        v16 = v1 + v11;
        *(float_u *)v16 = v6;
        if (v12 > v4) {
            v17 = v10;
        } else if (!(v6 > *(float_u *)(v1 + (uint64_t)v12 * 24))) {
            v17 = v10;
        } else {
            v17 = v12;
        }
        if (v12 >= v4) goto continue_b15;
        v18 = (uint32_t)((v10 << 1) + 1);
        if (*(float_u *)(v1 + (uint64_t)v17 * 24) > *(float_u *)(v1 + v18 * 24)) {
            v17 = v18;
        }
    continue_b15:
        if (v17 != (uint32_t)v7) {
            v7 = v17;
            v2 = v10;
        } else {
            break;
        }
    }
    if ((uint32_t)v7 != (uint32_t)a2) {
        *(uint128_u *)(v1 + v10 * 24 + 8) = v9;
        *(ptr_u *)(uint64_t)(v9 >> 64) = v16;
    }
    return (uint64_t)v1;
}
