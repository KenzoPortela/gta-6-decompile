#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142156a30.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/network/network_14186f180.h"

void *sub_142156a30(void *a1, struct s_142156a30_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_14673dbe0 *v3;
    struct class_146729cc0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_8(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733628)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673dbe0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673dbe0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733628)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146729cc0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146729cc0 *)(v4))->ctor(v2);
    }
    return a1;
}
