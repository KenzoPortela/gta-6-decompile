#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c3cc0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/peds/peds_142003bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7eb0 *sub_1431c3cc0(void)
{
    struct class_1463d7eb0 *v1;

    v1 = (struct class_1463d7eb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 8);
    if (v1 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)v1))->ctor();
        v1->vt = ((struct class_1463d7eb0_vtbl *)((void *)&g_1463d7eb0));
        v1->f0x1c0_64 = 0;
        v1->f0x1c8_32 = 0;
    }
    return v1;
}
