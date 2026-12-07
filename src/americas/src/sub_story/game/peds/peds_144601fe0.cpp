#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144601fe0.h"
#include "americas/src/sub_story/game/system/system_141c096f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e63e0.h"

struct class_146646b40 *sub_144601fe0(void)
{
    struct class_146646b40 *v1;

    v1 = (struct class_146646b40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146646b40 *)(v1))->ctor();
    }
    return v1;
}
