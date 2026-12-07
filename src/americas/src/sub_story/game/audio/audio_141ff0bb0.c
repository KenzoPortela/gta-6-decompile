#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_141ff0bb0(struct s_141ff0bb0_0 *a1, float a2, uint8_t a3)
{
    struct s_141ff0bb0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141ff0bb0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = (struct s_141ff0bb0_32 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1->f0xa18_32 = as_u32(a2);
    v2 = v1->f0x10_32;
    if ((uint8_t)((v2 >> 24) & 1) == a3) {
        return (uint64_t)v1;
    }
    v1->f0x10_32 = (v2 & 0xfeffffff) | ((uint32_t)a3 << 24);
    if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
        return (uint64_t)v1;
    }
    return ((fn_t)v1->f0x30_64)((void *)v1 + 24, 24);
}
