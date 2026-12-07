#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c5d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7a40 *sub_1431c5d40(void)
{
    struct class_1463d7a40 *v1;

    v1 = (struct class_1463d7a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d7a40;
    }
    return v1;
}
