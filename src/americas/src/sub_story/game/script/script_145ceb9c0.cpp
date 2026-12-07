#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceb9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140466440.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/system/system_140f9ea10.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"

void sub_145ceb9c0(uint64_t a1, struct class_14632dc10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146325730 *)((struct class_146325730 *)a2))->ctor();
        a2->vt = ((struct class_14632dc10_vtbl *)((void *)&g_14632dc10));
        a2->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}
