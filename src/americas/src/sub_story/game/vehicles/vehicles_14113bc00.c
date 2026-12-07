#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cb628 *sub_14113bc00(void)
{
    struct class_1463cb628 *v1;

    v1 = (struct class_1463cb628 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463cb628;
        sub_14113bc50((void *)v1 + 8);
        sub_14113bc50((void *)v1 + 56);
    }
    return v1;
}
