#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412eb7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/scene/scene_1412ebb90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1412eb7f0(void)
{
    int32_t v1;
    uint64_t v2, v12, v15, v17, v21, v24, v26;
    struct s_1412eb7f0_33 *v3;
    uint32_t v4, v7, v8, v10, v11, v13, v14, v16, v19, v20, v22, v23, v25;
    void *v5, *v6, *v9;
    bool v18, v27;

    sub_140004b40(&g_148fe3280);
    v1 = *(uint32_u *)(*(uint64_u *)&g_148fe31a0 + 12) - 1;
    if (v1 < 0) {
        *(uint32_u *)&g_148fe31bc = *(uint32_u *)&g_14abbef40 + 500;
        sub_144d9dab0(&g_148fe3280); return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = *(ptr_u *)&g_148fe31a0;
        v4 = (uint32_t)v2 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = (void *)v3->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v5 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v3->f0x8_32;
        v8 = v4 * v7;
        v9 = v6 + v8;
        if ((uint8_t)sub_1412eb9f0(v9) == 0) {
            v10 = v8 / v7;
            v11 = (*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v3->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v14 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v15 = v13 & 0x1ffff;
            v16 = v13 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v15 << 2)) = ((uint32_t)v12 & 0x1ffff) | v16;
                v17 = atomic_cas64((uint64_t)&v3->f0x20_64, v12, ((v12 & 0xffffffff00000000) + 0x100000000) | v15);
                v18 = v12 == v17;
                v12 = v18 ? v12 : v17;
                if (v18) break;
            }
        } else {
            sub_1412ebac0(v9);
            if ((uint8_t)sub_1412eb9e0(*(uint32_u *)(v9 + 12)) == 0) goto continue_b3;
            v3 = *(ptr_u *)&g_148fe31a0;
            v19 = ((uint64_t)v9 - v3->f0x0_64) / v3->f0x8_32;
            v20 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            v21 = v3->f0x20_64;
            v22 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
            v23 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v24 = v22 & 0x1ffff;
            v25 = v22 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v24 << 2)) = ((uint32_t)v21 & 0x1ffff) | v25;
                v26 = atomic_cas64((uint64_t)&v3->f0x20_64, v21, ((v21 & 0xffffffff00000000) + 0x100000000) | v24);
                v27 = v21 == v26;
                if (v21 != v26) {
                    v21 = v27 ? v21 : v26;
                } else {
                    break;
                }
            }
        }
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v9);
        }
    continue_b3:
        if ((int32_t)v2 > 0) {
            v2 = (uint32_t)(v2 - 1);
        } else {
            break;
        }
    }
    *(uint32_u *)&g_148fe31bc = *(uint32_u *)&g_14abbef40 + 500;
    sub_144d9dab0(&g_148fe3280); return;
}

int8_t sub_1412eb9e0(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 > a1;
}

uint64_t sub_1412eb9f0(struct s_1412eb9f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9;
    struct s_1412eb9f0_32 *v2;
    struct s_1412eb9f0_33 *v6;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v5 = v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 != NULL) {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
            v9 = ((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7);
            return ((uint64_t)v9 & 0xffffffffffffff00) | ((v6->f0x0_64 != 0) & (v9 == 0));
        }
    }
    return 0;
}

void sub_1412ebac0(struct s_1412ebac0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10;
    uint64_t v2;
    struct s_1412ebb90_1 *v3;
    struct s_1412ebac0_32 *v4;
    struct s_1412ebac0_33 *v8;
    struct s_1412ebb90_0 *v11;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1412ebb90_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x0_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (struct s_1412ebb90_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            sub_1412ebb90(v11, v3, (void *)a1 + 8, 0); return;
        }
    }
    v11 = NULL;
    sub_1412ebb90(v11, v3, (void *)a1 + 8, 0); return;
}
