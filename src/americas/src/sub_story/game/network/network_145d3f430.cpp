#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f430.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3750.h"

void sub_145d3f430(uint64_t a1, struct class_1463d8330 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)a2))->ctor();
        a2->vt = ((struct class_1463d8330_vtbl *)((void *)&g_1463d8330));
        a2->f0x1d8_64 = 0;
        a2->f0x1e0_32 = 0;
        a2->f0x1f0_64 = 0;
        a2->f0x1f8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 532) = 0;
    }
    return;
}
