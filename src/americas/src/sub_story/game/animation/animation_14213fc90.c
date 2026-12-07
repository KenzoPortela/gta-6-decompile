#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14213fc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

int8_t sub_14213fc90(uint8_t a1, uint32_t a2, struct s_14213fc90_2 *a3, uint8_t a4)
{
    struct s_14213fc90_32 *v1;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7, v10, v12;
    struct s_14213fc90_33 *v4;
    void *v8, *v11;

    if (a3 == NULL || (a4 & 1) == 0 || a1 != 4) {
        return 0;
    }
    v1 = (struct s_14213fc90_32 *)sub_144dd11e0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x27c_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return 0;
    }
    v7 = v4->f0x0_64;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)a3->f0x8_64;
    v9 = a3->f0x4_32;
    v10 = (uint64_t)v9 << 3;
    v11 = v8 + v10;
    if (v9 == 0) {
        return v8 != v11;
    }
    v12 = v7 + (uint32_t)v3 * v4->f0x8_32;
    do {
        if (*(uint64_u *)v8 == v12) {
            return v8 != v11;
        }
        v8 = v8 + 8;
        v10 = v10 - 8;
    } while (v10 != 0);
    v8 = v11;
    return v8 != v11;
}
