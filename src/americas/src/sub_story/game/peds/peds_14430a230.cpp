#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430a230.h"
#include "americas/src/sub_story/game/task/ai_14173ccb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b6f50.h"

struct class_1465c9290 *sub_14430a230(void)
{
    struct class_1465c9290 *v1;

    v1 = (struct class_1465c9290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9290 *)(v1))->ctor();
    }
    return v1;
}
