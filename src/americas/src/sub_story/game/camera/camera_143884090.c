#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

int32_t sub_143884090(struct s_143884090_0 *a1)
{
    struct s_143884090_33 *v1;
    struct s_143884090_34 *v2;
    uint8_t v3;
    struct s_143884090_35 *v4;
    uint32_t v5, v6, v7, v10, v11;
    uint64_t v8, v12;
    void *v9;

    v1 = (struct s_143884090_33 *)sub_145406060(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_143884090_34 *)a1->f0x8_64;
    v3 = v2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = v1->f0x95c_32;
    v6 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
    if (__builtin_expect(!!(v5 != v1->f0x958_32), 0)) {
        v8 = v5;
        v9 = (void *)v1->f0x960_64;
    } else {
        v10 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = v1->f0x95c_32;
        if (v11 != 0) {
            memcpy(v9, v1->f0x960_64, (uint64_t)v11 << 2);
        }
        v12 = v1->f0x960_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v1->f0x960_64 = (uint64_t)v9;
        v1->f0x958_32 = v10;
        v8 = v1->f0x95c_32;
    }
    v1->f0x95c_32 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = ((v7 << 5) & 0xffc00000) | ((((uint32_t)v3 & 0x1f) << 17) | v6);
    return v8;
}
