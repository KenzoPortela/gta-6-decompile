#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72e00.h"
#include "americas/src/sub_story/game/system/system_141d00160.h"
#include "americas/src/sub_story/game/streaming/streaming_143641b50.h"

void sub_145a72e00(uint64_t a1, struct class_146483f30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e1f0 *)((struct class_14647e1f0 *)a2))->ctor();
        a2->vt = ((struct class_146483f30_vtbl *)((void *)&g_146483f30));
        a2->f0x20_32 = 0;
    }
    return;
}
