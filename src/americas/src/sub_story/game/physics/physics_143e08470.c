#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e08470.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7250.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_143e08470(struct s_143e08470_0 *a1)
{
    struct s_143e08470_32 *v1;
    struct s_143e08470_0 *v2;
    uint64_t v3, v4, v5, v7, v9;
    struct s_143e08470_33 *v6;
    struct s_143e08470_34 *v8;
    uint64_t local_20;

    v1 = (struct s_143e08470_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_143e08470_0 *)v1->f0x28_64;
        v3 = *(uint64_u *)&g_14abce178;
        local_20 = (uint64_t)v2;
        if (__builtin_expect(!!(((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1), 0)) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_20 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v2 = (struct s_143e08470_0 *)local_20;
            }
        }
        a1 = v2 == NULL ? v2 : (void *)v2 + 8;
    }
    v6 = (struct s_143e08470_33 *)a1->f0x18_64;
    v7 = sub_143e08740(v6->f0x5c_32, v6->f0x60_64, a1->f0x10_32);
    if (v7 == 0) {
        v8 = NULL;
    } else {
        sub_1407cd470(&local_20, *(uint64_u *)&g_1498cb7c8);
        v8 = (struct s_143e08470_34 *)local_20;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            v9 = (uint32_t)sub_145171ec0(v8);
        }
        v8->f0x10_32 = 1;
        v8->f0x8_64 = (uint64_t)&g_146554a10;
        v8->f0x18_64 = (uint64_t)&g_146554a60;
        v8->f0x20_64 = v7;
        v8->f0x28_64 = (uint64_t)v6;
        v8->f0x30_64 = 0;
        sub_145171ef0(v9);
    }
    return (uint64_t)v8;
}

uint64_t sub_143e08580(struct s_143e08580_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e08470(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143e08600(void *a1)
{
    uint64_t rax;
    void *v1, *v8;
    struct s_143e08600_32 *v2, *v7;
    uint32_t v3;
    uint64_t v4, v6, v9, v10, v11;
    int32_t v5;
    uint64_t local_8;

    local_8 = rax;
    v1 = a1 + 8;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
    } else {
        v3 = 1;
    }
    v4 = *(uint64_u *)&g_14abce1e8;
    v5 = v3 - 1;
    do {
        if (v5 < 0) {
            v6 = 0;
            break;
        }
        v7 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v8 = a1;
            goto continue_b4;
        }
        v9 = *(uint64_u *)((void *)v7 + v7->f0x10_32 * v5 + 40);
        v10 = *(uint64_u *)&g_14abce178;
        local_8 = v9;
        if (__builtin_expect(!!(((v10 + 0x1fffff >= v9) & (v10 <= v9)) == 1), 0)) {
            v11 = (uint64_t)&local_8 - v4;
            if (((v11 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v9 = local_8;
            }
        }
        v8 = (void *)(v9 == 0 ? v9 : v9 + 8);
    continue_b4:
        v6 = *(uint64_u *)(v8 + 32);
        v5 = v5 - 1;
    } while (v6 == 0);
    return v6;
}

uint64_t sub_143e086c0(struct s_143e086c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e08600(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143e08740(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (__builtin_expect(!!(*(uint32_u *)(a2 + 4) == a3), 1)) {
                return (uint64_t)a2;
            }
            a2 = a2 + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}
