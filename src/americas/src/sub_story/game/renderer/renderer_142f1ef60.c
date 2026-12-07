#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ef60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142f1ef60(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_141089f50(v1);
    }
    return v1;
}
