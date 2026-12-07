#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d2c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145bafce0.h"

struct class_14668da30 *sub_1448d2c00(void)
{
    struct class_14668da30 *v1;

    v1 = (struct class_14668da30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_14668da30 *)(v1))->ctor();
    }
    return v1;
}
