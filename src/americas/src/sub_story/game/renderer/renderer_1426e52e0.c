#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426e52e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"

void sub_1426e52e0(uint64_t a1, struct class_1463b7370 *a2, struct s_1426e52e0_2 *a3, struct s_1426e52e0_3 *a4)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v4;
    struct s_1426e52e0_33 *v3;
    uint8_t v7;
    struct s_1426e52e0_32 *v8;

    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(v4 != (uint64_t)a4), 0)) {
        if (a4 == NULL) {
            a2->f0x118_32 = 0x1ffff;
            a3->f0x0_32 = 17;
            return;
        }
        v7 = a4->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        a3->f0x0_32 = 17;
    } else {
        a3->f0x0_32 = 17;
        if (a4 == NULL) {
            return;
        }
    }
    sub_140886cc0(a3, a4); return;
}
