#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3870.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8400.h"

struct class_1463d7d90 *sub_1431c3870(void)
{
    struct class_1463d7d90 *v1;

    v1 = (struct class_1463d7d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(472, 8);
    if (v1 != NULL) {
        ((struct class_1463d7d90 *)(v1))->ctor();
    }
    return v1;
}
