#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f4b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a440.h"
#include "americas/src/sub_story/game/streaming/streaming_14364df90.h"

void sub_145d6f4b0(uint64_t a1, struct class_14647c9d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)a2))->ctor();
        a2->vt = ((struct class_14647c9d0_vtbl *)((void *)&g_14647c9d0));
        a2->f0x48_64 = 0;
        a2->f0x50_8 = 0;
    }
    return;
}
