#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f45c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

void sub_1433f45c0(struct s_1433f45c0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v4, v6;
    void *v2, *v3;
    struct s_1433f45c0_32 *v5;

    if ((uint32_t)(a4 - 22) <= 6) {
        return;
    }
    if ((uint32_t)a4 == 49 || (uint32_t)a4 == 116) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 >= a1->f0x0_32) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    v3 = v2 + (uint64_t)v1 * 12;
    if (v2 != NULL) {
        *(uint32_u *)v3 = 0x1ffff;
    }
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14ab7f648;
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)v3 = v4;
    *(uint32_u *)(v3 + 4) = a3;
    *(uint32_u *)(v3 + 8) = a4;
    return;
}
