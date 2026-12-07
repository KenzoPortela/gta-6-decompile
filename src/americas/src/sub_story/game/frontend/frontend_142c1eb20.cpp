#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1eb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb810.h"

struct class_14634a550 *sub_142c1eb20(void)
{
    struct class_14634a550 *v1;

    v1 = (struct class_14634a550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634a550 *)(v1))->ctor();
    }
    return v1;
}
