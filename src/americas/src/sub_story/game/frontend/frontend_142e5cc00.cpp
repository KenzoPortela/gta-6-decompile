#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ec90.h"

struct class_14638b080 *sub_142e5cc00(void)
{
    struct class_14638b080 *v1;

    v1 = (struct class_14638b080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14638b080 *)(v1))->ctor();
    }
    return v1;
}
