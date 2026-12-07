#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de0780.h"
#include "americas/src/sub_story/game/network/network_14402bf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465987c0 *sub_145de0780(void)
{
    struct class_1465987c0 *v1;

    v1 = (struct class_1465987c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465987c0;
    }
    return v1;
}
