#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d4ed0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/task/ai_14068ac60.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b240.h"

void sub_1416d4ed0(struct s_1416d4ed0_0 *a1)
{
    void *v1, *v2, *v17;
    struct s_14068ac60_0 *v3;
    struct s_1416d4ed0_32 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    sub_1416d5190(a1);
    sub_140892990(a1);
    v1 = (void *)a1->f0x68_64;
    v2 = (void *)a1 + 112;
    a1->f0x64_32 = 0;
    if (__builtin_expect(!!(v2 != v1 && v1 != NULL), 1)) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = (uint64_t)v2;
    a1->f0x60_32 = 1;
    sub_140890e50(a1, 0, 0);
    v3 = (struct s_14068ac60_0 *)a1->f0x8_64;
    if (v3 != NULL) {
        sub_14068ac60(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 160);
        a1->f0x8_64 = 0;
    }
    v4 = (struct s_1416d4ed0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->f0x9c_32 = 0;
        v5 = v4->f0xa0_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        v4->f0x98_32 = 0;
        v4->f0xa0_64 = 0;
        v4->f0x8c_32 = 0;
        v6 = v4->f0x90_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        v4->f0x88_32 = 0;
        v4->f0x90_64 = 0;
        v4->f0x7c_32 = 0;
        v7 = v4->f0x80_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v4->f0x78_32 = 0;
        v4->f0x80_64 = 0;
        v4->f0x6c_32 = 0;
        v8 = v4->f0x70_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v4->f0x68_32 = 0;
        v4->f0x70_64 = 0;
        v4->f0x5c_32 = 0;
        v9 = v4->f0x60_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        v4->f0x58_32 = 0;
        v4->f0x60_64 = 0;
        v4->f0x4c_32 = 0;
        v10 = v4->f0x50_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x48_32 = 0;
        v4->f0x50_64 = 0;
        v4->f0x3c_32 = 0;
        v11 = v4->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v4->f0x38_32 = 0;
        v4->f0x40_64 = 0;
        v4->f0x2c_32 = 0;
        v12 = v4->f0x30_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v4->f0x28_32 = 0;
        v4->f0x30_64 = 0;
        v4->f0x1c_32 = 0;
        v13 = v4->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v4->f0x18_32 = 0;
        v4->f0x20_64 = 0;
        v4->f0xc_32 = 0;
        v14 = v4->f0x10_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 168);
        a1->f0x0_64 = 0;
    }
    v15 = a1->f0xb8_64;
    a1->f0xb4_32 = 0;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v16 = a1->f0xa8_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v17 = (void *)a1->f0x68_64;
    a1->f0x64_32 = 0;
    if (__builtin_expect(!!(v2 != v17 && v17 != NULL), 0)) {
        sub_144d9c130(v17);
    }
    a1->f0x60_32 = 1;
    a1->f0x68_64 = 0;
    return;
}

void sub_1416d5190(void *a1)
{
    uint32_t v1, v10;
    struct s_14552b240_0 *v2;
    void *v3, *v5, *v6, *v8, *v9;
    uint64_t v4, v7;

    v1 = *(uint32_u *)&g_14a9f3e9c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = *(ptr_u *)&g_14a9f48e8;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return;
        }
        sub_14552b240(v2, a1); return;
    }
    v3 = *(ptr_u *)&g_14a9f3ea0;
    v4 = (uint64_t)v1 << 3;
    v5 = v3 + v4;
    v6 = v3;
    while (*(uint64_u *)v6 != (uint64_t)a1) {
        if (v4 == 8) {
            v2 = *(ptr_u *)&g_14a9f48e8;
            if (v2 == NULL) {
                return;
            }
            sub_14552b240(v2, a1); return;
        }
        v6 = v6 + 8;
        v4 = v4 - 8;
    }
    v7 = (uint64_t)v6 - (uint64_t)v3;
    if ((uint32_t)(~v7 >> 3) != 0) {
        v8 = v3 + (v7 & 0x7fffffff8);
        v9 = v8 + 8;
        memmove(v8, v9, v5 - (uint64_t)v9);
        v10 = *(uint32_u *)&g_14a9f3e9c - 1;
        *(uint32_u *)&g_14a9f3e9c = v10;
        if (*(uint32_u *)&g_14a9f49bc >= v10) {
            *(uint32_u *)&g_14a9f49bc = 0;
        }
    }
    v2 = *(ptr_u *)&g_14a9f48e8;
    if (v2 == NULL) {
        return;
    }
    sub_14552b240(v2, a1); return;
}
