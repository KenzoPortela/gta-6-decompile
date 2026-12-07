#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1ae0.h"

struct class_14671a088 *sub_144ca1f10(void)
{
    struct class_14671a088 *v1;

    v1 = (struct class_14671a088 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(928, 16);
    if (v1 != NULL) {
        ((struct class_14671a088 *)(v1))->ctor();
    }
    return v1;
}
