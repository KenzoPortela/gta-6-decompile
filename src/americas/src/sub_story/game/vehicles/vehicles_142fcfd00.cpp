#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfd00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a42c0.h"

void sub_142fcfd00(uint64_t a1, struct class_1463b6830 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463b4280 *)((struct class_1463b4280 *)a2))->ctor();
        a2->vt = ((struct class_1463b6830_vtbl *)((void *)&g_1463b6830));
    }
    return;
}
