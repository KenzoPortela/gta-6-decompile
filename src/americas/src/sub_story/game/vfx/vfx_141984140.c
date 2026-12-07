#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141984140.h"
#include "americas/src/sub_story/game/vfx/vfx_141984170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141984140(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        sub_141984170(v1);
    }
    return v1;
}
