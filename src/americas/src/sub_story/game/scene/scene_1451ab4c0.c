#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451ab4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

uint64_t sub_1451ab4c0(struct s_1451ab4c0_0 *a1, struct s_1451ab4c0_1 *a2)
{
    uint64_t v1, v2, v4, v8, v10, v11, v15;
    uint32_t v3, v6, v7, v9, v13, v14;
    struct s_1451ab4c0_32 *v5;
    struct s_1451ab4c0_33 *v12;

    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1456b1090), 0)) {
        v2 = ((fn_t)v1)(a1, a2, sub_1456b1090);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return sub_1451ab600((void *)a1 + 48, a2, a1->f0xcc_32);
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return sub_1451ab600((void *)a1 + 48, a2, a1->f0xcc_32);
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (__builtin_expect(!!(((v6 >> 17) & 0x3ff) != v3 >> 22), 1)) {
        return sub_1451ab600((void *)a1 + 48, a2, a1->f0xcc_32);
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return sub_1451ab600((void *)a1 + 48, a2, a1->f0xcc_32);
    }
    v8 = v5->f0x0_64;
    if (v8 == 0 || (a1->f0xd3_8 & 1) == 0) {
        return sub_1451ab600((void *)a1 + 48, a2, a1->f0xcc_32);
    }
    v9 = a2->f0x28_32;
    v11 = v8 + (uint32_t)v4 * v5->f0x8_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v12 != NULL) {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v15 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
            return (v11 & 0xffffffffffffff00) | (uint8_t)(v11 == v15);
        }
    }
    v15 = 0;
    return (v11 & 0xffffffffffffff00) | (uint8_t)(v11 == v15);
}
