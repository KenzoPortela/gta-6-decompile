#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442aff40.h"
#include "americas/src/sub_story/game/network/network_141a95fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b40ad0.h"

struct class_1465d0ee0 *sub_1442aff40(void)
{
    struct class_1465d0ee0 *v1;

    v1 = (struct class_1465d0ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465d0ee0 *)(v1))->ctor();
    }
    return v1;
}
