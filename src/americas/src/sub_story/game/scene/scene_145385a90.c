#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145385a90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/peds/peds_140fcfca0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"

void sub_145385a90(struct s_145385a90_0 *a1, struct s_145385b80_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9;
    struct s_145385a90_32 *v2;
    bool v7;

    v1 = a3 - (uint64_t)a2;
    if (__builtin_expect(!!(v1 < 64), 0)) {
        sub_145385b80(a1->f0x0_64, a2, a3, 0); return;
    }
    v2 = *(ptr_u *)&g_1498c41d8;
    v3 = v2->f0x10_64;
    for (;;) {
        v4 = v2->f0x8_64 + ((uint32_t)v3 & 0x1ffff) * v2->f0x18_32;
        v5 = (*(uint32_u *)v4 & 0x1ffff) | (((v3 + 0x20000) & 0x3fffe0000) | (v3 & 0xfffffffc00000000));
        v6 = atomic_cas64((uint64_t)&v2->f0x10_64, v3, v5);
        v7 = v3 == v6;
        if (v3 != v6) {
            v3 = v7 ? v3 : v6;
        } else {
            break;
        }
    }
    v8 = v2->f0x0_64 + (uint32_t)((int64_t)(v4 - v2->f0x8_64) / v2->f0x18_32);
    *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
    *(ptr_u *)(v4 + 8) = a2;
    *(ptr_u *)(v4 + 16) = a2;
    *(uint64_u *)(v4 + 24) = a3;
    v9 = a1->f0xb8_64;
    *(uint64_u *)v4 = v9;
    *(uint64_u *)(v4 + 32) = v9;
    a1->f0xb0_64 = v4;
    a1->f0xb8_64 = v4;
    *(uint64_u *)a4 = *(uint64_u *)a4 + v1;
    return;
}

void sub_145385b80(struct s_145385b80_0 *a1, struct s_145385b80_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;

    v1 = a3 - (uint64_t)a2;
    if (v1 < 40) {
        memset(a2, 0, v1); return;
    }
    v2 = (uint32_t)v1 - 40;
    a2->f0x0_64 = (uint64_t)&g_1498c1c78;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    a2->f0x10_32 = 1;
    a2->f0x14_8 = a2->f0x14_8 & 0xf8;
    a2->f0x18_64 = *(uint64_u *)&g_1498c1d08;
    a2->f0x20_64 = (uint64_t)&g_1498c1d00;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 > (uint64_t)a2) | a4 | (v3 + 0x1fffff < (uint64_t)a2)) == 0) {
        v4 = a1->f0x60_64 + (((((uint64_t)a2 - a1->f0x48_64) >> 12) & 0xffffffff) << 3);
        v5 = *(uint64_u *)v4;
        if (v5 == 0 || v5 > (uint64_t)a2) {
            *(ptr_u *)v4 = a2;
        }
    }
    return;
}
