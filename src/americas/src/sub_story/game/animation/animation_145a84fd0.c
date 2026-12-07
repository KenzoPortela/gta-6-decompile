#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a84fd0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/audio/audio_141e7ee40.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a84fd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v25, v26;
    void *v2, *v7, *v22, *v28, *v29, *v33, *v34, *v35;
    uint64_t v5, v6, v14, v19, v21, v23, v27, v30, v31, v32;
    uint128_t v8, v24;
    struct s_145a84fd0_32 *v13;
    uint8_t v20;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a4acad8;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 1552;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a4acad0;
            v12 = v11 - 1;
            local_44 = v12;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_32;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if ((v3 < v18 ? v11 : 0) + (v3 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = (void *)v13 + 96;
            }
            v20 = *(uint8_t *)(v7 + v14);
            v21 = v4;
            v22 = v2 + (uint64_t)v3 * 1552;
            *(uint8_t *)(v22 + v21) = v20;
            v23 = v21 * 96 + (uint64_t)v22;
            *(uint32_u *)(v23 + 16) = v13->f0x0_32;
            ((struct s_145a85210_0 * (*)(FD_ANYARGS))sub_145a85210)(v23 + 24, (void *)v13 + 8, ((uint64_t)v11 & 0xffffffffffffff00) | v20);
            *(uint8_t *)(v23 + 104) = v13->f0x58_8;
            v2 = *(ptr_u *)&g_14a4acad8;
            v7 = v2 + v6;
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v28 = v7 + (uint64_t)v26 * 96;
            v27 = (uint32_t)v14;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v29 = v7 + v27 * 96;
            *(uint32_u *)(v29 + 16) = *(uint32_u *)(v28 + 16);
            sub_145a85210(v29 + 24, v28 + 24);
            *(uint8_t *)(v29 + 104) = *(uint8_t *)(v28 + 104);
            v2 = *(ptr_u *)&g_14a4acad8;
            v3 = v5;
            v4 = v26;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a4acad0 - 1);
    }
    v30 = (uint64_t)v3 * 1552 + (uint64_t)v2;
    v31 = v4;
    *(uint8_t *)(v31 + v30) = 128;
    v32 = v31 * 96 + v30;
    v33 = (void *)(v32 + 24);
    *(uint32_u *)(v32 + 28) = 0;
    v34 = (void *)(v32 + 32);
    v35 = *(ptr_u *)v34;
    if (__builtin_expect(!!(v32 + 40 != (uint64_t)v35 && v35 != NULL), 0)) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)v33 = 2;
    *(uint64_u *)v34 = 0;
    *(uint32_u *)&g_14a4acad4 = *(uint32_u *)&g_14a4acad4 - 1;
    return;
}

struct s_145a85210_0 *sub_145a85210(struct s_145a85210_0 *a1, struct s_145a85270_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != v2 && v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 2;
    sub_145a85270(a1, a2);
    return a1;
}

void sub_145a85270(struct s_145a85270_0 *a1, struct s_145a85270_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 > 2) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        sub_145a85310(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 5);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = (void *)a1 + 16;
    v4 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != v4 && v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v3;
    v5 = (void *)a2 + 16;
    v6 = (void *)a2->f0x8_64;
    if (__builtin_expect(!!(v5 != v6), 0)) {
        a1->f0x8_64 = (uint64_t)v6;
        a2->f0x8_64 = (uint64_t)v5;
    }
    a2->f0x0_32 = 2;
    return;
}

void sub_145a85310(struct s_145a85310_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x0_32 >= a2), 1)) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 2;
    if (a2 >= 3) {
        v3 = sub_144d9c140(8, (uint64_t)a2 << 5);
        a1->f0x8_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
