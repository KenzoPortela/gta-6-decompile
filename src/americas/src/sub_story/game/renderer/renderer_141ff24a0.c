#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff24a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_141ff24a0(struct s_141ff24a0_0 *a1)
{
    struct s_141ff24a0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_141ff24a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e725b0(v1->f0x9c_32) != 0), 0)) {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = *(uint32_u *)&g_14abbef40;
            v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            a1->f0x1b4_32 = v3 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.36621094f) + 8000;
        }
    }
    return;
}
