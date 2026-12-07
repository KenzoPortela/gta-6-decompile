#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145203a50.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"

struct s_145203a50_16 *sub_145203a50(struct s_145203a50_0 *a1, uint8_t a2)
{
    int32_t v1, v7, v8, v12, v13;
    uint64_t v2, v4, v9, v14, v16, v18;
    void *v3, *v10, *v11, *v15, *v17;
    struct s_145203a50_32 *v5;
    struct s_145203a50_16 *v6;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL && v5->f0x97_8 > a2) {
                v2 = (uint32_t)v4;
                goto L_b7;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
        v2 = 0xffffffff;
    }
L_b7:
    v6 = (struct s_145203a50_16 *)sub_145203bd0(g_148fe6be0 + (int64_t)(int32_t)a1->f0x0_32 * 584);
    v6->f0x97_8 = a2;
    if ((uint32_t)v2 == -1) {
        v7 = a1->f0xc_32;
        if (__builtin_expect(!!(v7 == a1->f0x8_32), 0)) {
            v8 = v7 >> 1;
            ((void * (*)(FD_ANYARGS))sub_14166a740)((void *)a1 + 8, (v7 > 1 ? v8 : 1) + v7, (uint8_t)v8);
            v9 = a1->f0xc_32;
        } else {
            v9 = v7;
        }
        v10 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v9 + 1;
        *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v6;
    } else {
        v11 = (void *)a1->f0x10_64;
        v12 = a1->f0x8_32;
        v13 = a1->f0xc_32;
        if (__builtin_expect(!!(v13 == (uint32_t)v2), 0)) {
            if (v13 != v12) {
                v14 = v13;
            } else {
                sub_14166a740((void *)a1 + 8, ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2);
                v2 = a1->f0xc_32;
                v11 = (void *)a1->f0x10_64;
                v14 = v2;
            }
            a1->f0xc_32 = (uint32_t)v2 + 1;
            v15 = v11 + (v14 << 3);
        } else {
            if (__builtin_expect(!!(v13 == v12), 0)) {
                sub_14166a740((void *)a1 + 8, (v13 > 1 ? v13 >> 1 : 1) + v13);
                v11 = (void *)a1->f0x10_64;
                v16 = a1->f0xc_32;
            } else {
                v16 = v13;
            }
            v17 = v11 + (v16 << 3);
            v15 = v11 + ((uint64_t)(uint32_t)v2 << 3);
            v18 = (uint64_t)v17 - (uint64_t)v15 - 8;
            *(uint64_u *)v17 = *(uint64_u *)(v11 + ((uint64_t)((uint32_t)v16 - 1) << 3));
            memmove(v17 - v18, v15, v18);
            a1->f0xc_32 = a1->f0xc_32 + 1;
        }
        a1->f0xdb_8 = 1;
        *(ptr_u *)v15 = v6;
    }
    return v6;
}

void *sub_145203bd0(struct s_145203bd0_0 *a1)
{
    struct s_145203bd0_32 *v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v8, *v9, *v10;
    bool v6;

    v1 = (struct s_145203bd0_32 *)a1->f0x1f8_64;
    v2 = v1->f0x10_64;
    for (;;) {
        if ((~(uint32_t)v2 & 0x1ffff) == 0) {
            v3 = NULL;
            break;
        }
        v3 = (void *)(v1->f0x8_64 + ((uint32_t)v2 & 0x1ffff) * v1->f0x18_32);
        v4 = (*(uint32_u *)v3 & 0x1ffff) | (((v2 + 0x20000) & 0x3fffe0000) | (v2 & 0xfffffffc00000000));
        v5 = atomic_cas64((uint64_t)&v1->f0x10_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = v1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v3 - v1->f0x8_64) / v1->f0x18_32);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            *(uint128_u *)v3 = 0;
            sub_145203d30(v3 + 16);
            *(uint32_u *)(v3 + 40) = 0x3fffff;
            *(uint16_u *)(v3 + 44) = 0xf010;
            *(uint8_t *)(v3 + 47) = 0;
            v8 = v3 + 46;
            *(uint8_t *)v8 = *(uint8_t *)v8 & 0xe0;
            sub_145203d30(v3 + 48);
            *(uint32_u *)(v3 + 72) = 0x3fffff;
            *(uint16_u *)(v3 + 76) = 0xf010;
            *(uint8_t *)(v3 + 79) = 0;
            v9 = v3 + 78;
            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xe0;
            sub_145203d30(v3 + 80);
            *(uint32_u *)(v3 + 104) = 0x3fffff;
            *(uint16_u *)(v3 + 108) = 0xf010;
            *(uint8_t *)(v3 + 111) = 0;
            v10 = v3 + 110;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xe0;
            *(uint32_u *)(v3 + 112) = 0;
            *(uint32_u *)(v3 + 144) = 0xff000000;
            *(uint128_u *)(v3 + 120) = 0;
            *(uint16_u *)(v3 + 148) = 0;
            *(uint16_u *)(v3 + 151) = 512;
            *(uint8_t *)(v3 + 153) = 0;
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    return v3;
}

void sub_145203d30(struct s_145203d30_0 *a1)
{
    a1->f0x10_8 = 0;
    sub_145203d40(a1); return;
}

struct s_145203d40_0 *sub_145203d40(struct s_145203d40_0 *a1)
{
    a1->f0x8_8 = 1;
    *(uint128_u *)a1 = 0;
    return a1;
}
