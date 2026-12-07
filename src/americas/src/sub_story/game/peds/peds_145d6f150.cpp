#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6f150.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d5c0 *sub_145d6f150(void)
{
    struct class_14647d5c0 *v1;

    v1 = (struct class_14647d5c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14647d5c0 *)(v1))->ctor();
    }
    return v1;
}
