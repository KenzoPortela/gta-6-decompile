#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d95a40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d95a40(void)
{
    struct s_143d95a40_32 *v1;

    v1 = ((struct s_143d95a40_32 *)(*(ptr_u *)&g_1498f6a00));
    if (v1 != NULL) {
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2800)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2608)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2416)));
        sub_141f652b0(((void *)(v1->f0x958_64)), v1->f0x962_16);
        sub_141f652b0(((void *)(v1->f0x940_64)), v1->f0x94a_16);
        ((struct class_146186550 *)((struct class_146186550 *)v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    *(uint64_u *)&g_1498f6a00 = 0;
    return;
}
