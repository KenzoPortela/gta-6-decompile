#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0330.h"
#include "americas/src/sub_story/game/peds/peds_142e57140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c0360.h"

struct class_14638bea0 *sub_1458c0330(void)
{
    struct class_14638bea0 *v1;

    v1 = (struct class_14638bea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14638bea0 *)(v1))->ctor();
    }
    return v1;
}
