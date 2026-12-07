#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145973940.h"

struct class_1465ca730 *sub_1442f6b40(void)
{
    struct class_1465ca730 *v1;

    v1 = (struct class_1465ca730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ca730 *)(v1))->ctor();
    }
    return v1;
}
