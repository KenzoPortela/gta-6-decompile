#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987500.h"
#include "americas/src/sub_story/game/peds/peds_141bc99b0.h"
#include "americas/src/sub_story/game/peds/peds_1448d3970.h"
#include "americas/src/sub_story/game/peds/peds_145987540.h"

void sub_145987500(uint64_t a1, struct class_1466935a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668d018 *)((struct class_14668d018 *)a2))->ctor();
    a2->vt = ((struct class_1466935a8_vtbl *)((void *)&g_1466935a8));
    ((struct class_14668d028 *)((struct class_14668d028 *)((uint64_t)a2 + 16)))->ctor(); return;
}
