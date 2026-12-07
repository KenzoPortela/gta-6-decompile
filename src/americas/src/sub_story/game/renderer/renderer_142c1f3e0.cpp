#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1f3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e180.h"

struct class_14634a480 *sub_142c1f3e0(void)
{
    struct class_14634a480 *v1;

    v1 = (struct class_14634a480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634a480 *)(v1))->ctor();
    }
    return v1;
}
