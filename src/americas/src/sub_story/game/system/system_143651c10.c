#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143651c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411356a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b640 *sub_143651c10(void)
{
    struct class_14647b640 *v1;

    v1 = (struct class_14647b640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647b640;
    }
    return v1;
}
