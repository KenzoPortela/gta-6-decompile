#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145879170.h"

struct class_1462f2660 *sub_1427d1900(void)
{
    struct class_1462f2660 *v1;

    v1 = (struct class_1462f2660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1462f2660 *)(v1))->ctor();
    }
    return v1;
}
