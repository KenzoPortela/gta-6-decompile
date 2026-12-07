#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void sub_14589e7e0(struct s_14589e7e0_0 *a1)
{
    uint32_t v1, v3, v5, v9, v10;
    struct s_14589e7e0_33 *v2;
    uint8_t v4, v11, v12;
    uint64_t v6;
    struct s_14589e7e0_34 *v7;
    struct s_14589e7e0_32 *v8;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v2->f0x0_64 != 0;
        }
    } else {
        v4 = 0;
    }
    v5 = a1->f0x6c_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (struct s_14589e7e0_32 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
        }
    } else {
        v8 = NULL;
    }
    v11 = sub_140007d70(a1->f0x40_64) != 0;
    if (__builtin_expect(!!(v8 == NULL || (v4 & v11) == 0), 1)) {
        return;
    }
    v12 = v8->f0x30_8;
    if (v12 == 3) {
        if (sub_144f03110(v8->f0x9c_32) != 0) {
            sub_144139380(a1); return;
        }
    } else if (v12 == 2) {
        sub_1441390e0(a1); return;
    }
    return;
}
