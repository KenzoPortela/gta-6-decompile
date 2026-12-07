#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cb0890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void sub_142cb0890(void)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1450cb0e0_0 *v4;

    v1 = (void *)&g_147c27350;
    v2 = 0xfffffffffffff880;
    do {
        v3 = ((char *)(v1)) - 32;
        *(ptr_u *)v3 = (void *)&g_146354590;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v1);
        }
        *(uint64_u *)v1 = 0;
        *(ptr_u *)v3 = (void *)&g_1465283f0;
        sub_1451f2560(((struct s_144f15400_0 *)(((char *)(v1)) - 16)));
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v3))->dtor();
        v1 = ((char *)(v1)) - 48;
        v2 = v2 + 48;
    } while (v2 != 0);
    return;
}
