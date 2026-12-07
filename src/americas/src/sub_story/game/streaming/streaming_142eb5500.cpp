#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5500.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/game/peds/peds_140fd2d60.h"

void sub_142eb5500(uint64_t a1, struct class_146397520 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463951a0 *)((struct class_1463951a0 *)a2))->ctor(3);
        a2->vt = ((struct class_146397520_vtbl *)((void *)&g_146397520));
        a2->f0x18_64 = 0x100000000;
    }
    return;
}
