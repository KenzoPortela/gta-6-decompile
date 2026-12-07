#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140844150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"

int8_t sub_140844150(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v10, v12;
    struct s_140844150_32 *v2;
    void *v5, *v9, *v11;
    struct s_140844150_33 *v6;
    struct s_140844150_34 *v8;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140844150_33 *)sub_144e62910(*(uint32_u *)(v5 + v1 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x18_32;
    if (v7 == -1) {
        return 0;
    }
    v8 = *(ptr_u *)&g_1498f14c0;
    v9 = (void *)v8->f0x1260_64;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0xffffffff;
    } else {
        v10 = *(uint32_u *)v9;
    }
    if (v10 > v7) {
        return 0;
    }
    v11 = (void *)v8->f0x1240_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)v11;
    }
    return v12 >= v7;
}
