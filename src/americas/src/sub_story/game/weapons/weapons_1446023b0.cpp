#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446023b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22a60.h"

struct class_1466468f0 *sub_1446023b0(void)
{
    struct class_1466468f0 *v1;

    v1 = (struct class_1466468f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466468f0 *)(v1))->ctor();
    }
    return v1;
}
