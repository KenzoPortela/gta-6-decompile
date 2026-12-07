#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3750.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d8330 *sub_1431c3750(void)
{
    struct class_1463d8330 *v1;

    v1 = (struct class_1463d8330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(552, 8);
    if (v1 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)v1))->ctor();
        v1->vt = ((struct class_1463d8330_vtbl *)((void *)&g_1463d8330));
        v1->f0x1d8_64 = 0;
        v1->f0x1e0_32 = 0;
        v1->f0x1f0_64 = 0;
        v1->f0x1f8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 532) = 0;
    }
    return v1;
}
