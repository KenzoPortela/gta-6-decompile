#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4bc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

void sub_145b4bc70(struct class_146399310 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_145b4bcb0(a1->f0xac18_32) != 0), 0)) {
        return;
    }
    sub_145b4bd00((void *)a1 + 0xac08, a2);
    sub_140f4a960(a1); return;
}

int8_t sub_145b4bcb0(uint32_t a1)
{
    struct s_145b4bcb0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a943ce0;
    v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
    if ((~v2 & v1->f0x30_32) == 0) {
        v3 = v2 & 0x7fe0000;
        if (v3 == (a1 & 0xfffe0000)) {
            v4 = 1;
            if (v1->f0x0_64 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_145b4bd00(struct s_145b4bd00_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_145b4bd00_33 *v2;
    uint64_t v5;
    struct s_145b4bd00_32 *v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14a943ce0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 == a2) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14a943ce0;
        v8 = (uint32_t)((a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x10_32 = v6;
    return;
}
