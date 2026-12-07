#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142156d20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"

void *sub_142156d20(void *a1, struct s_142156d20_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_146738390 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_5(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146732db8)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146738390 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146738390 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146732db8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
