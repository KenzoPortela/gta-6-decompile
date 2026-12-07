#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e93f0 *sub_1432cb3d0(void)
{
    struct class_1463e93f0 *v1;

    v1 = (struct class_1463e93f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e93f0;
        v1->f0x28_32 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}
