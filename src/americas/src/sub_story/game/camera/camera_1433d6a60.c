#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d6a60.h"
#include "americas/src/sub_story/game/task/ai_140151e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433d6a60(uint64_t a1, struct s_1433d6a60_1 *a2)
{
    uint64_t v1;

    a2->f0x64_32 = 0;
    v1 = a2->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x60_32 = 0;
    a2->f0x68_64 = 0;
    return;
}
