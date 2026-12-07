#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145059a70.h"
#include "americas/src/sub_story/game/task/ai_140ac4150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145059aa0.h"

struct class_14655c560 *sub_145059a70(void)
{
    struct class_14655c560 *v1;

    v1 = (struct class_14655c560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_14655c560 *)(v1))->ctor();
    }
    return v1;
}
