#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f340.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3240.h"

void sub_145d3f340(uint64_t a1, struct class_1463d8720 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)a2))->ctor();
        a2->vt = ((struct class_1463d8720_vtbl *)((void *)&g_1463d8720));
    }
    return;
}
