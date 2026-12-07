#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420612d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1419ff780.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_1420612d0(uint32_t a1, void *a2)
{
    struct s_1420612d0_32 *v1;
    uint8_t v2;
    struct s_1420612d0_33 *v3;
    uint32_t v4, v8, v9, v10;
    struct s_1420612d0_35 *v5;
    struct s_1420612d0_34 *v6;
    uint64_t v7;

    v1 = (struct s_1420612d0_32 *)sub_144e4f2e0(a1);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((v1->f0x121_8 & 4) == 0) {
        return v2;
    }
    v3 = (struct s_1420612d0_33 *)v1->f0xd8_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x1c4_32;
    if (v4 == 0) {
        return v2;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = (struct s_1420612d0_34 *)v3->f0x1c8_64;
    v7 = v4;
    do {
        v8 = v6->f0x78_32;
        if (v8 == 0x1ffff) goto continue_14206132b;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v5->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
            return (v6->f0x130_8 & 0x10) == 0;
        }
    continue_14206132b:
        v6 = (void *)v6 + 656;
        v7 = v7 - 1;
    } while (v7 != 0);
    return v2;
}
