#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c792c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1418a9d10.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_142c792c0(void *a1)
{
    uint32_t v1, v3, v4, v7, v10;
    struct s_142c792c0_32 *v2;
    void *v5, *v8;
    struct s_142c792c0_33 *v6;
    uint64_t v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142c792c0_33 *)sub_144f39fd0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x14_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v6 + 48;
    v9 = 0;
    v10 = v7;
    do {
        if (*(uint32_u *)v8 == 0x125b4637) {
            sub_144f39f60(v6->f0x1fe8_64, (uint32_t)v9, 0);
            v10 = v6->f0x14_32;
        }
        v9 = v9 + 1;
        v8 = v8 + 264;
    } while (v9 < v10);
    return;
}
