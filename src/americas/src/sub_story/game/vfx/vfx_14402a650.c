#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14402a650.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

int8_t sub_14402a650(struct s_14402a650_0 *a1)
{
    struct s_14402a650_32 *v1;
    struct s_1402b5780_0 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14ab760a0;
    v2 = (struct s_1402b5780_0 *)v1->f0x718_64;
    v3 = v1->f0x720_32;
    v1->f0x718_64 = 0;
    v1->f0x720_32 = 0xffffffff;
    a1->f0xa_8 = 0;
    v1->f0x754_8 = 1;
    sub_1402b5780(v2, v3, 0);
    return 1;
}
