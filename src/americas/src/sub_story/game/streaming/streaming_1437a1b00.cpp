#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1b00.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba1f0.h"

struct class_146505a00 *sub_1437a1b00(void)
{
    struct class_146505a00 *v1;

    v1 = (struct class_146505a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146505a00 *)(v1))->ctor();
    }
    return v1;
}
