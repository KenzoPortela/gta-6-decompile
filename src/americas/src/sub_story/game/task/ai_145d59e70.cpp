#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59e70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141263ea0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"

int8_t class_146411980::vf146(struct s_1434998d0_1 *a2)
{
    uint32_t v1;
    struct class_146417250 *v2;

    v1 = a2->f0x320_32;
    if (v1 != 46) {
        return v1 == 46;
    }
    v2 = (struct class_146417250 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_146417250 *)(v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a2)) + 912)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v2)), 0);
    if (a2->f0x350_8 == 0) {
        a2->f0x350_8 = 1;
    }
    return v1 == 46;
}
