#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145369240.h"

void *sub_1402a5ac0(struct s_1402a5ac0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (void *)sub_1402a5b40(((struct s_1402a5b40_0 *)(v1 + 8)));
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

void *sub_1402a5b40(struct s_1402a5b40_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1480080a0)));
    v1 = (void *)local_20;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_1463cfab0 *)((struct class_1463cfab0 *)8))->ctor(((struct s_140295a80_34 *)(a1->f0x98_64)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1463cfab0 *)((struct class_1463cfab0 *)((uint64_t)v1 + 8)))->ctor(((struct s_140295a80_34 *)(a1->f0x98_64)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

int32_t sub_1402a5bb0(struct s_1402a5bb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10;
    bool v7;
    uint64_t v9;

    for (;;) {
        if (a1->f0x14_32 == a1->f0x18_32) break;
        v1 = a1->f0x10_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0x14_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&a1->f0x14_32, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v7) {
                v9 = (uint64_t)(v8 & v2) << 2;
                v10 = *(uint32_u *)(a1->f0x28_64 + v9);
                *(uint32_u *)(a1->f0x20_64 + v9) = v3 + v1;
                *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v10 << 3)) = a2;
                return v10;
            }
        } while (v4 <= v5);
    }
    __trap("bp");
}

void sub_1402a5c20(struct s_1402a5c20_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11;
    uint64_t v4, v10;
    bool v9;

    if (a2 < 0 || (int32_t)a1->f0x4_32 <= a2) {
        return;
    }
    *(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 3)) = 0;
    sfence();
    v1 = a1->f0x10_32;
    if (a1->f0x18_32 - a1->f0x14_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0x18_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0x18_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&a1->f0x18_32, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v4 = v9 ? v4 : (uint64_t)v8;
                if (v9) {
                    v10 = (uint64_t)((uint32_t)v4 & v3) << 2;
                    *(uint32_u *)(a1->f0x28_64 + v10) = a2;
                    *(uint32_u *)(a1->f0x20_64 + v10) = v7;
                    return;
                }
            }
        }
        v11 = a1->f0x10_32;
        v2 = v11;
    } while (v6 - a1->f0x14_32 < v2);
    return;
}

void sub_1402a5ca0(void *a1, struct s_1402a5ca0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = ((uint64_t)(sub_145369240(((struct s_140672ce0_33 *)(a2)), a2->f0x98_64)));
    v2 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a1 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return;
}

struct class_1463cfab0 *class_1463cfab0::ctor(struct s_140295a80_34 *a2)
{
    uint32_t v1, v4, v11;
    uint8_t v2, v7, v9;
    struct s_1402a5d10_32 *v3;
    void *v5;
    uint128_t v6;
    struct s_1402a5d10_33 *v8;
    struct s_1402a5d10_34 *v10;
    uint64_t v12;

    this->f0x8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x8_32 = v1;
    this->vt = ((struct class_1463cfab0_vtbl *)((void *)&g_1463cfab0));
    v5 = (void *)VCALL(a2, 36)(a2,   &v6);
    if (v5 == NULL) {
        return this;
    }
    v7 = *(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v7 != 255) {
        v8 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v7 << 3) + 16)));
        if (v8 != NULL && v8->f0x9c_32 == 0) {
            v9 = a2->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v5, v12, v12, v10, v6);
        }
    }
    return this;
}
