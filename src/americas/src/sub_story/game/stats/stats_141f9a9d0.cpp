#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f9a9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/vfx/vfx_1419847d0.h"

uint64_t class_14629bf60::vf56(struct class_1463b7370 *a2, void *a3)
{
    struct s_141f9a9d0_32 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_141f9a9d0_34 *v4;
    uint8_t v9;
    struct s_141f9a9d0_33 *v10;

    *(uint32_u *)a3 = 18;
    v1 = (struct s_141f9a9d0_32 *)sub_1404e2c40(this->f0xf4_32);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        if (v1 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            v1 = (struct s_141f9a9d0_32 *)(uint64_t)v11;
        }
        a2->f0x118_32 = v8;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x24;
    a2->f0xe3_8 = a2->f0xe3_8 | 4;
    return (uint64_t)v1;
}
