#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c23d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"

void sub_143c23d90(struct s_143c23d90_0 *a1, uint8_t a2)
{
    struct s_143c23d90_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143c23d90_32 *)sub_1412b3d10(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
        v1 = (struct s_143c23d90_32 *)sub_1412b3d10(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 1) != a2) {
        v1->f0x10_32 = ((uint32_t)(a2 ^ (uint8_t)v2) & 1) ^ v2;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 0); return;
        }
    }
    return;
}
