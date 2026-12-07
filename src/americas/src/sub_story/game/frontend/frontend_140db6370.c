#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"

void sub_140db6370(struct s_140db6370_0 *a1)
{
    uint32_t v1, v2;
    struct s_140db6370_32 *v3;
    uint64_t v4, v6;
    void *v5, *v7, *v9, *v10;
    struct s_1419b4130_0 *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint32_t)sub_140db6440(v1);
    if (__builtin_expect(!!(v2 == -1), 1)) {
        return;
    }
    v3 = (struct s_140db6370_32 *)sub_144db7a10(v1);
    v4 = v2;
    do {
        v5 = (void *)v3->f0x3c0_64;
        v6 = (uint64_t)(uint32_t)v4 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        v8 = (struct s_1419b4130_0 *)sub_144e98ab0(v3->f0x8_64);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            if (v7 == NULL) goto continue_b7;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   != 0) {
            sub_1419b40c0(v8, v7);
        }
        VCALL(v7, 0)(v7, 1);
        v5 = (void *)v3->f0x3c0_64;
    continue_b7:
        v9 = v5 + v6;
        v10 = v9 + 8;
        memmove(v9, v10, v5 + ((uint64_t)v3->f0x3bc_32 << 3) - (uint64_t)v10);
        v3->f0x3bc_32 = v3->f0x3bc_32 - 1;
        v4 = sub_140db6440(a1->f0x9c_32);
    } while ((uint32_t)v4 != -1);
    return;
}

int32_t sub_140db6440(uint32_t a1)
{
    struct s_140db6440_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_140db6440_32 *)sub_144db7a10(a1);
    v2 = v1->f0x3bc_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x3c0_64;
    v4 = 0;
    while (*(uint32_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 8) != 2) {
        v4 = v4 + 1;
        if (__builtin_expect(!!(v2 == v4), 1)) {
            return 0xffffffff;
        }
    }
    return v4;
}
