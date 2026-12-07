#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573bb70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"

void sub_14573bb70(struct class_1466af610 *a1)
{
    struct class_1466c1590 *v1;

    v1 = (struct class_1466c1590 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1466c1590 *)(v1))->ctor(0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0); return;
}
