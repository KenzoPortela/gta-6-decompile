#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141208420.h"
#include "americas/src/sub_story/game/frontend/frontend_141208450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146535fb0 *sub_141208420(void)
{
    struct class_146535fb0 *v1;

    v1 = (struct class_146535fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146535fb0 *)(v1))->ctor();
    }
    return v1;
}
