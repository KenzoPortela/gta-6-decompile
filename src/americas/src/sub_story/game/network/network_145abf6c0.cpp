#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d29d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146721d90 *sub_145abf6c0(void)
{
    struct class_146721d90 *v1;

    v1 = (struct class_146721d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146721d90 *)(v1))->ctor();
    }
    return v1;
}
