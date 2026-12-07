#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f2cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"
#include "americas/src/sub_story/game/peds/peds_1414c5060.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6af30.h"

void sub_1422f2cc0(uint64_t a1, struct class_1461b0eb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461adc00 *)((struct class_1461adc00 *)a2))->ctor();
        a2->vt = ((struct class_1461b0eb0_vtbl *)((void *)&g_1461b0eb0));
        a2->f0x18_64 = 0;
    }
    return;
}
