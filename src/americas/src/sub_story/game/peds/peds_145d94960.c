#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d94960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_145d94960(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_145d94960_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_145d94960_33 *v3;
    void *v7;

    v1 = (struct s_145d94960_32 *)sub_144eda700(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)((void *)v1 + (int64_t)(int32_t)v1->f0xfaa0_32 * 1744 + 0x10134);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab7f648;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff && (v6 = v3->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            sub_1437b0490(v7 + v4 * v3->f0x8_32, a2, a3); return;
        }
    }
    return;
}
