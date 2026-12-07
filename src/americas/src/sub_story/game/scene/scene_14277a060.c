#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277a060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14277a060(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2, 2);
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0xffff;
    }
    return v1;
}
