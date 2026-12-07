#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c510.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

struct s_141f6c510_0 *sub_141f6c510(struct s_141f6c510_0 *a1, struct s_141f6c510_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    a1->f0x8_32 = a4;
    a1->f0xc_32 = *(uint32_u *)(*(uint64_u *)&g_14a9e88d0 + 128);
    a1->f0x10_8 = 0;
    if (a3 != 0) {
        v1 = sub_144de7c70(a2->f0x118_32);
    } else {
        v2 = sub_144f3a220(a2->f0x100_32);
        v1 = ((uint64_t)a2->f0xc0_32 << 32) | (uint32_t)v2;
    }
    a1->f0x0_64 = v1;
    return a1;
}
