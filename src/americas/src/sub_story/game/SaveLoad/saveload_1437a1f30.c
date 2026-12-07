#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1437a1f30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        sub_141c1a180(v1 + 4);
    }
    return v1;
}
