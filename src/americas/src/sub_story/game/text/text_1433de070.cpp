#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1433de070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416f58d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bc20.h"

struct class_1463fe6e0 *sub_1433de070(void)
{
    struct class_1463fe6e0 *v1;

    v1 = (struct class_1463fe6e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463fe6e0 *)(v1))->ctor_2();
    }
    return v1;
}
