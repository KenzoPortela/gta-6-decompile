#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef110.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cc740 *sub_1430ef110(void)
{
    struct class_1463cc740 *v1;

    v1 = (struct class_1463cc740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463cc740 *)(v1))->ctor();
    }
    return v1;
}
