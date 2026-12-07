#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bf7e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/control/control_14225f740.h"

int8_t sub_1423bf7e0(uint64_t a1, struct s_1423bf7e0_1 *a2)
{
    uint32_t v1;
    struct s_140591110_0 *v2;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_28[16];

    v1 = a2->f0x14c_32;
    if (v1 == 0xde80e4da) {
        local_40 = 0x1eed7e1cde80e4da;
        v2 = (struct s_140591110_0 *)sub_1405934a0(((struct s_1405934a0_0 *)(a2)), ((struct s_140005030_32 *)(&local_40)));
        if (v2 != NULL) {
            ((struct class_146196820 *)((struct class_146196820 *)&local_40))->ctor(v2, 0);
            ((void (*)(FD_ANYARGS))sub_140591110)(v2, &local_40, 0);
            ((struct class_14630dc00 *)((struct class_14630dc00 *)local_48))->ctor();
            sub_140591110(v2, ((uint64_t)(local_48)));
            ((struct class_1461967d0 *)((struct class_1461967d0 *)local_28))->ctor(v2);
            sub_140591110(v2, ((uint64_t)(local_28)));
        }
    }
    return v1 == 0xde80e4da;
}
