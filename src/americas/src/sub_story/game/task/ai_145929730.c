#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145929730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_14554a660.h"

void *sub_145929730(struct s_145929730_0 *a1, uint32_t a2)
{
    struct s_145929730_32 *v1;
    uint32_t v2, v6, v7, v9, v10;
    uint64_t v3, v4;
    struct s_145929830_1 *v5;
    void *v8, *v11;
    struct s_145929730_33 *v12;
    struct s_145929730_34 *v13;

    sub_140004b40(&g_1499fd188);
    if ((int32_t)a2 < 0) {
        v1 = NULL;
        sub_144d9dab0(&g_1499fd188);
        return (void *)v1;
    }
    v2 = a1->f0x14_32;
    if (v2 <= a2) {
        v1 = NULL;
        sub_144d9dab0(&g_1499fd188);
        return (void *)v1;
    }
    v3 = a2;
    v4 = v3 << 3;
    v1 = *(ptr_u *)(a1->f0x18_64 + v4);
    if (v1 == NULL) {
        sub_144d9dab0(&g_1499fd188);
        return (void *)v1;
    }
    v5 = (struct s_145929830_1 *)sub_14554a660(a1->f0x0_32, a1->f0x8_64, v1->f0xa4_32);
    if (v5 == NULL) {
        v6 = v2;
    } else {
        sub_145929830(a1, v5);
        v6 = a1->f0x14_32;
    }
    v7 = v6 - 1;
    if (__builtin_expect(!!(v7 != a2), 0)) {
        v8 = (void *)a1->f0x18_64;
        *(uint64_u *)(v8 + v4) = *(uint64_u *)(v8 + ((uint64_t)v7 << 3));
        v9 = a1->f0x14_32 - 1;
    } else {
        v9 = v3;
    }
    a1->f0x14_32 = v9;
    v10 = a1->f0x24_32 - 1;
    if (__builtin_expect(!!(v10 != a2), 0)) {
        v11 = (void *)a1->f0x28_64;
        *(uint32_u *)(v11 + (v3 << 2)) = *(uint32_u *)(v11 + ((uint64_t)v10 << 2));
        v3 = a1->f0x24_32 - 1;
        v9 = a1->f0x14_32;
    }
    a1->f0x24_32 = v3;
    if (v9 <= a2) {
        sub_144d9dab0(&g_1499fd188);
        return (void *)v1;
    }
    v12 = *(ptr_u *)(a1->f0x18_64 + v4);
    if (v12 == NULL) {
        sub_144d9dab0(&g_1499fd188);
        return (void *)v1;
    }
    v13 = (struct s_145929730_34 *)sub_14554a660(a1->f0x0_32, a1->f0x8_64, v12->f0xa4_32);
    if (v13 == NULL) {
        sub_144d9dab0(&g_1499fd188);
        return (void *)v1;
    }
    v13->f0x4_32 = a2;
    sub_144d9dab0(&g_1499fd188);
    return (void *)v1;
}

void sub_145929830(struct s_145929830_0 *a1, struct s_145929830_1 *a2)
{
    uint64_t v1, v3, v7, v8, v12, v13;
    uint32_t v2, v5, v6, v9, v10, v11, v14;
    struct s_145929830_1 *v4;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)(((uint64_t)a2 - v1 + 8) >> 3) & (v2 - 1);
    v4 = (struct s_145929830_1 *)(v1 + (v3 << 3));
    v5 = v4->f0x0_32;
    v6 = v5;
    v7 = v2;
    while (v6 != 0x1ffff) {
        v8 = (uint32_t)v7;
        v9 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = v7 - 1;
        v12 = ((v10 >> 16) ^ v10) & v11;
        v13 = v1 + (v12 << 3);
        if ((uint32_t)(((uint64_t)a2 + (((uint64_t)a2 < v13 ? v8 : 0) << 3) - v13) >> 3) < (uint32_t)(((uint64_t)v4 + ((v3 >= v12 ? 0 : v8) << 3) - v13) >> 3)) {
            a2->f0x0_32 = v6;
            a2->f0x4_32 = v4->f0x4_32;
            v7 = a1->f0x0_32;
            a2 = v4;
        }
        v3 = (uint32_t)(((uint64_t)v4 - v1 + 8) >> 3) & v11;
        v4 = (struct s_145929830_1 *)(v1 + (v3 << 3));
        v14 = v4->f0x0_32;
        v6 = v14;
    }
    a2->f0x0_32 = 0x1ffff;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
