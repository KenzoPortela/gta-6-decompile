#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437952f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ba6c70.h"

struct class_14650cea0 *sub_1437952f0(void)
{
    struct class_14650cea0 *v1;

    v1 = (struct class_14650cea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14650cea0 *)(v1))->ctor();
    }
    return v1;
}
