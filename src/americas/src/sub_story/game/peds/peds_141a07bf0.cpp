#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a07bf0.h"
#include "americas/src/sub_story/game/peds/peds_141a07c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638be60 *sub_141a07bf0(void)
{
    struct class_14638be60 *v1;

    v1 = (struct class_14638be60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_14638be60 *)(v1))->ctor();
    }
    return v1;
}
