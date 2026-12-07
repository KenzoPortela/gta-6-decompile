#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143650780.h"
#include "americas/src/sub_story/game/peds/peds_140c38cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8f90 *sub_143650780(void)
{
    struct class_1465d8f90 *v1;

    v1 = (struct class_1465d8f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d8f90;
    }
    return v1;
}
