#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e53190.h"
#include "americas/src/sub_story/game/physics/physics_1416aadb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04380.h"

struct class_14655c3a0 *sub_143e53190(void)
{
    struct class_14655c3a0 *v1;

    v1 = (struct class_14655c3a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_14655c3a0 *)(v1))->ctor();
    }
    return v1;
}
