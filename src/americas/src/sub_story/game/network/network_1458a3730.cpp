#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a3730.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b00.h"
#include "americas/src/sub_story/game/network/network_1458a3770.h"

void sub_1458a3730(uint64_t a1, struct class_1463d5d60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)a2))->ctor();
    a2->vt = ((struct class_1463d5d60_vtbl *)((void *)&g_1463d5d60));
    ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)a2 + 464)))->ctor(); return;
}
