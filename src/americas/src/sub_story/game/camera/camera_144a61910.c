#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a61910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_144a61910(struct s_144a61910_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v13;
    struct s_144a61910_33 *v2;
    struct s_144a61910_32 *v3;
    struct s_144a61910_34 *v7;
    uint64_t v10, v11;
    struct s_144a61910_35 *v12;
    struct s_144a61a20_0 *v14;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144a61910_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abbe8c8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = v7->f0x0_64;
    if (((v10 == 0) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = (struct s_144a61910_35 *)sub_144e24670(v2->f0x9c_32);
    if (v12 != NULL) {
        v13 = v12->f0x130_32;
        if ((v13 >> 21) & 1) {
            v14 = (struct s_144a61a20_0 *)sub_144a61a10(v13, v12->f0x1e8_64);
            if (v14 != NULL) {
                sub_144a61a20(v14, v10 + v11); return;
            }
        }
    }
    return;
}

void *sub_144a61a10(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 >> 21) & 1 ? a2 : 0);
}

void sub_144a61a20(struct s_144a61a20_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v9, v11;
    bool v2;
    struct s_144a61a20_32 *v4;
    uint64_t v6, v7, v8;
    struct s_144a61a20_33 *v10;

    v1 = a1->f0x34_32;
    if (v1 == a1->f0x30_32) {
        return;
    }
    v2 = a2 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = (uint64_t)v1 << 2;
    if (v1 != 0) {
        v7 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v7 + 56) == v3) {
                return;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    a1->f0x34_32 = v1 + 1;
    v8 = (uint64_t)a1 + v6 + 56;
    *(uint32_u *)v8 = 0x1ffff;
    if (__builtin_expect(!!(v2), 0)) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (uint32_t)((a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    *(uint32_u *)v8 = v9;
    return;
}
