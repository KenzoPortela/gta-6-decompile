#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae69c0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a4510 *sub_142ae69c0(void)
{
    struct class_1463a4510 *v1;

    v1 = (struct class_1463a4510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1463a4510 *)(v1))->ctor();
    }
    return v1;
}
