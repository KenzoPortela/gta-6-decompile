#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b317e0.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b317e0(struct s_145b317e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xd8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    return;
}
