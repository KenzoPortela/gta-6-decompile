#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1425540c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"

uint64_t sub_1425540c0(struct s_1425540c0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12;
    struct s_1425540c0_33 *v2;
    struct s_1425540c0_32 *v3;
    uint64_t v7, v9, v13, v14;
    struct s_1425540c0_34 *v8;
    uint8_t local_a8[136];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1425540c0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return v6;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        v9 = v6;
    } else {
        v10 = v8->f0x30_32;
        v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        v12 = ((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10);
        v13 = v12 == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        if (v2 == NULL || v13 == 0) {
            v9 = v12;
        } else {
            sub_14031ebd0(v2, a1->f0x10_16);
            sub_14049bf80(v2->f0x9c_32, 1.0f, __noarg, __noarg);
            *(uint32_u *)&local_a8[100] = 0;
            *(uint8_t *)&local_a8[106] = 0;
            *(uint64_u *)local_a8 = v13;
            *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
            *(uint128_t *)&local_a8[32] = 0;
            *(uint64_u *)&local_a8[48] = 0;
            *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
            *(uint128_t *)&local_a8[64] = 0;
            *(uint64_u *)&local_a8[80] = 0;
            *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
            *(uint16_u *)&local_a8[104] = 0;
            *(uint64_u *)&local_a8[128] = 0xbf800000;
            *(uint64_u *)&local_a8[112] = 0xbf80000000000000;
            *(uint64_u *)&local_a8[120] = 0x3e80000000000000;
            v14 = a1->f0x8_64;
            *(uint32_u *)&local_a8[16] = (uint32_t)(v14 >> 32);
            *(uint32_u *)&local_a8[20] = v14;
            *(uint32_u *)&local_a8[96] = 8;
            v9 = sub_140adf130(v2, local_a8);
        }
    }
    return v9;
}
