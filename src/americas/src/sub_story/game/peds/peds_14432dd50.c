#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432dd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2b50 *sub_14432dd50(void)
{
    struct class_1465d2b50 *v1;

    v1 = (struct class_1465d2b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d2b50;
    }
    return v1;
}
