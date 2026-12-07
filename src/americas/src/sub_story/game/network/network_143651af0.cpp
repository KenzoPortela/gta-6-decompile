#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143651af0.h"
#include "americas/src/sub_story/game/scene/scene_141015ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145946bd0.h"

struct class_14647b750 *sub_143651af0(void)
{
    struct class_14647b750 *v1;

    v1 = (struct class_14647b750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647b750 *)(v1))->ctor();
    }
    return v1;
}
