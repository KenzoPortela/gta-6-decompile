#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142509fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

void sub_142509fd0(struct s_142509fd0_0 *a1, struct s_142509fd0_1 *a2)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v4;
    struct s_142509fd0_33 *v3;
    uint8_t v7;
    struct s_142509fd0_32 *v8;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
            sub_14031ebd0(a2, 0);
        }
    }
    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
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
    if (v4 != (uint64_t)a2) {
        v7 = a2->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        a1->f0x50_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x30_32 = 1;
    a1->f0xa8_8 = 1;
    return;
}
