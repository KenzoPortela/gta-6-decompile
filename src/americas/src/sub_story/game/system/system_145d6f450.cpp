#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f450.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364c880.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c9d0.h"

void sub_145d6f450(uint64_t a1, struct class_1464836b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647cf90 *)((struct class_14647cf90 *)a2))->ctor();
        a2->vt = ((struct class_1464836b0_vtbl *)((void *)&g_1464836b0));
        a2->f0x20_64 = 0;
    }
    return;
}
