#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b160 *sub_141acdb00(void *a1)
{
    struct class_14674b160 *v1;

    v1 = (struct class_14674b160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14674b160;
    }
    *(ptr_u *)a1 = v1;
    return v1;
}
