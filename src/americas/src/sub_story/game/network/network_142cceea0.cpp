#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cceea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d6f0.h"

struct class_14634e220 *sub_142cceea0(void)
{
    struct class_14634e220 *v1;

    v1 = (struct class_14634e220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634e220 *)(v1))->ctor();
    }
    return v1;
}
