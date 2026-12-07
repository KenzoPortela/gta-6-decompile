#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8630.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

void sub_1456b8630(struct s_1456b8630_0 *a1)
{
    struct s_140d87a10_0 *v1;
    struct s_140d87a10_0 *v2;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(a1->f0x0_64);
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
    }
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(a1->f0x10_64);
    if (v2 != NULL) {
        sub_140d87a10(v2, 0);
    }
    a1->f0x28_64 = 0xbf80000000000000;
    a1->f0x30_32 = 0;
    a1->f0x34_32 = f32_to_i64_trunc(*(float_u *)(g_147bd1320 + ((uint64_t)*(uint8_t *)&g_147bd132c << 2)));
    a1->f0x41_8 = 1;
    return;
}
