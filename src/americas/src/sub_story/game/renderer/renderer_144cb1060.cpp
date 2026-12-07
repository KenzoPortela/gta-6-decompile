#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0980.h"

struct class_14671ec00 *sub_144cb1060(void)
{
    struct class_14671ec00 *v1;

    v1 = (struct class_14671ec00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14671ec00 *)(v1))->ctor();
    }
    return v1;
}
