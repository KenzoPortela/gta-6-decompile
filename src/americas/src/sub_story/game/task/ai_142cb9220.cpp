#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb9220.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/peds/peds_14143f030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146353160 *sub_142cb9220(void)
{
    struct class_146353160 *v1;

    v1 = (struct class_146353160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 8);
    if (v1 != NULL) {
        ((struct class_146353160 *)(v1))->ctor();
    }
    return v1;
}
