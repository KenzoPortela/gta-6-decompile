#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_145546fa0(struct s_145546fa0_0 *a1, struct s_145546fa0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v8, v11;
    struct s_145546fa0_32 *v3;
    uint64_t v4, v5;
    uint8_t v9;
    struct s_145546fa0_33 *v10;

    v1 = a1->f0x10_32;
    v2 = v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = (uint64_t)a2;
            v5 = 0;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            v4 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v3->f0x8_32 * v2 + v3->f0x0_64 : 0;
            v5 = (uint64_t)a2;
        }
    } else {
        v4 = (uint64_t)a2;
        v5 = 0;
    }
    if (v4 == v5) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v8 = 0x1ffff;
    } else {
        v9 = a2->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10_32 = v8;
    return;
}
