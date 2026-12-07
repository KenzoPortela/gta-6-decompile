#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f490.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c38f0.h"

void sub_145d3f490(uint64_t a1, struct class_1463d8180 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)a2))->ctor();
        a2->vt = ((struct class_1463d8180_vtbl *)((void *)&g_1463d8180));
    }
    return;
}
