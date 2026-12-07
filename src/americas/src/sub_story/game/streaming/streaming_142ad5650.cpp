#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145a3df60.h"

struct class_14632df70 *sub_142ad5650(void)
{
    struct class_14632df70 *v1;

    v1 = (struct class_14632df70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14632df70 *)(v1))->ctor();
    }
    return v1;
}
