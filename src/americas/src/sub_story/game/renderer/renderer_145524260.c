#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"

int32_t sub_145524260(struct s_145524260_0 *a1, struct s_145524260_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12;
    struct s_145524260_33 *v3;
    uint64_t v4;
    uint8_t v10;
    struct s_145524260_32 *v11;

    v1 = a1->f0x10_32;
    v2 = v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
            v5 = v1;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = v8 == 0 ? v3->f0x8_32 * v2 + v3->f0x0_64 : 0;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v5 = v1;
    }
    if (v4 == (uint64_t)a2) {
        return v5;
    }
    if (a2 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = a2->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        v5 = v12;
    }
    a1->f0x10_32 = v9;
    return v5;
}
