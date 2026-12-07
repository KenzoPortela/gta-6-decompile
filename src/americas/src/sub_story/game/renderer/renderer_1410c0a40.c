#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"

int8_t sub_1410c0a40(struct s_1410c0a40_0 *a1, struct s_1410c0a40_1 *a2)
{
    uint32_t v1, v3, v4, v7;
    uint64_t v2;
    uint8_t v5;
    struct s_1410c0a40_32 *v6;

    if ((uint8_t)sub_1410c0b30(a1, a2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = a1->f0xb1c_32;
        if (v1 == a1->f0xb18_32) {
            return 0;
        }
        a1->f0xb1c_32 = v1 + 1;
        v2 = (uint64_t)a1 + ((uint64_t)v1 << 2) + 2848;
        *(uint32_u *)v2 = 0x1ffff;
        v3 = 0x1ffff;
    } else {
        if ((uint8_t)sub_14525ef70(a2->f0x9c_32) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144ff8f50(a2) != 0) {
            return 0;
        }
        v4 = a1->f0xb1c_32;
        if (v4 == a1->f0xb18_32) {
            return 0;
        }
        a1->f0xb1c_32 = v4 + 1;
        v2 = (uint64_t)a1 + ((uint64_t)v4 << 2) + 2848;
        *(uint32_u *)v2 = 0x1ffff;
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)v2 = v3;
    return 1;
}

int8_t sub_1410c0b30(void *a1, struct s_1410c0b30_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v9, v10;
    uint8_t v2, v7;
    uint64_t v3, v4, v5, v11, v12;
    bool v6;
    struct s_1410c0b30_32 *v8;

    v1 = *(uint32_u *)(a1 + 2844);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            if (__builtin_expect(!!(*(uint32_u *)(a1 + 2848) == 0x1ffff), 0)) {
                return 1;
            }
            v3 = (uint64_t)v1 - 1;
            v4 = 0;
            for (;;) {
                if (v3 == v4) {
                    v5 = v1;
                    break;
                }
                v5 = v4 + 1;
                if (*(uint32_u *)(a1 + (v4 << 2) + 2852) == 0x1ffff) break;
                v4 = v5;
            }
            v6 = v5 < v1;
        } else {
            v7 = a2->f0x30_8;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
            v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
            if (__builtin_expect(!!(*(uint32_u *)(a1 + 2848) == v10), 0)) {
                rax = v9;
                return 1;
            }
            v3 = (uint64_t)v1 - 1;
            v11 = 0;
            for (;;) {
                if (v3 == v11) {
                    v12 = v1;
                    break;
                }
                v12 = v11 + 1;
                if (*(uint32_u *)(a1 + (v11 << 2) + 2852) == v10) break;
                v11 = v12;
            }
            v6 = v12 < v1;
        }
        v2 = v6;
    }
    return v2;
}
