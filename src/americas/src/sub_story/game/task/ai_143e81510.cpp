#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143e81510.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/audio/audio_143238860.h"
#include "americas/src/sub_story/game/task/ai_143652190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e81510(void)
{
    struct s_143e81510_32 *v1;

    if (*(uint64_u *)&g_14a02dfb8 != 0) {
        sub_143e81620();
        v1 = ((struct s_143e81510_32 *)(*(ptr_u *)&g_14a02dfb8));
        if (v1 != NULL) {
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 4048)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 3856)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 3664)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 3472)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 3280)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 3088)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2896)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2704)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2512)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2320)));
            sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2128)));
            sub_141f652b0(((void *)(v1->f0x7b0_64)), v1->f0x7ba_16);
            sub_141f652b0(((void *)(v1->f0x690_64)), v1->f0x69a_16);
            ((struct class_146186550 *)((struct class_146186550 *)v1))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
        }
        *(uint64_u *)&g_14a02dfb8 = 0;
    }
    sub_143652c20(((struct s_143652c20_0 *)(*(uint64_u *)&g_149feefc8))); return;
}

void sub_143e81620(void)
{
    sub_143238950(); return;
}
