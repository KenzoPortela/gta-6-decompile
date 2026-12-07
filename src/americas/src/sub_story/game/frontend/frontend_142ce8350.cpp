#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ce8350.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14594e0a0.h"

struct class_14634da50 *sub_142ce8350(void)
{
    struct class_14634da50 *v1;

    v1 = (struct class_14634da50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634da50 *)(v1))->ctor();
    }
    return v1;
}
