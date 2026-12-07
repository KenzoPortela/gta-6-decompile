#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143211950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60f60.h"

void *sub_143211950(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a60f60(v1);
    }
    return v1;
}
