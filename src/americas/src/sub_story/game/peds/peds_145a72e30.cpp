#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72e30.h"
#include "americas/src/sub_story/game/text/text_141d00180.h"
#include "americas/src/sub_story/game/text/text_143643090.h"

void sub_145a72e30(uint64_t a1, struct class_146483df0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)a2))->ctor();
        a2->vt = ((struct class_146483df0_vtbl *)((void *)&g_146483df0));
        a2->f0x20_32 = 0;
    }
    return;
}
