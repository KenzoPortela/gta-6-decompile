#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82d10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"

int8_t sub_141f82d10(uint32_t a1, uint32_t a2)
{
    struct s_141f82d10_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    struct s_141f82d10_33 *v5;

    v1 = (struct s_141f82d10_32 *)sub_140f177d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = (struct s_141f82d10_33 *)v1->f0x10_64;
        v2 = v5->f0x40_f32 > (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f;
    }
    return v2;
}
