#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaf0.h"

void sub_141fc4c10(struct s_141fc4c10_0 *a1, void *a2, struct s_141fc4c10_2 *a3)
{
    uint8_t v1;
    struct s_141fc4c10_32 *v2;
    uint32_t v3, v4, v5, v6;
    struct s_141fc4c10_33 *v7;

    v1 = a3->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    if (a1->f0xc_32 == 0) {
        return;
    }
    v4 = v3 & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v6 << 3));
        if (v7->f0x10_32 == v5) {
            if ((uint32_t)sub_14118eaf0(a1, v7, a2) == 0) {
                sub_140865fa0(a1, v6);
                continue;
            }
        }
        v6 = v6 + 1;
    } while (v6 < a1->f0xc_32);
    return;
}
