#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/network/network_141cdd460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f5e70 *sub_145cad260(void)
{
    struct class_1461f5e70 *v1;

    v1 = (struct class_1461f5e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461f5e70 *)(v1))->ctor();
    }
    return v1;
}
