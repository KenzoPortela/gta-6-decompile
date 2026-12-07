#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e390.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"

void sub_14574e390(struct class_1466b6db0 *a1)
{
    uint32_t v1;
    struct class_1466c1590 *v2;

    v1 = a1->f0x140_32;
    v2 = (struct class_1466c1590 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_1466c1590 *)(v2))->ctor(((uint64_t)((v1 >> 17) & 1) << 1) + 8);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0); return;
}
