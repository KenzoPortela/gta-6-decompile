#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8d70.h"
#include "americas/src/sub_story/game/scene/scene_145458220.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140a7c5b0(void)
{
    uint8_t local_1048[48];
    uint8_t local_1018[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    ((struct class_146682880 *)((struct class_146682880 *)&g_14aaec160))->vf5(__noarg);
    sub_1450d8d70(((struct class_1465a9450 *)(&g_14aaec160)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return 1;
}
