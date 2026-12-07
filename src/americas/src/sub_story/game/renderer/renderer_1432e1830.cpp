#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432e1830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e790.h"

struct class_1463e0b20 *sub_1432e1830(void)
{
    struct class_1463e0b20 *v1;

    v1 = (struct class_1463e0b20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e0b20 *)(v1))->ctor();
    }
    return v1;
}
