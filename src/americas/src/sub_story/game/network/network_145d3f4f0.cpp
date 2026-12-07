#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f4f0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/peds/peds_142003bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c3cc0.h"

void sub_145d3f4f0(uint64_t a1, struct class_1463d7eb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)a2))->ctor();
        a2->vt = ((struct class_1463d7eb0_vtbl *)((void *)&g_1463d7eb0));
        a2->f0x1c0_64 = 0;
        a2->f0x1c8_32 = 0;
    }
    return;
}
