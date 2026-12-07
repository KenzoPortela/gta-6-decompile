#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362fca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14362fca0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148efb644 = 0;
    v1 = *(uint64_u *)&g_148efb648;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148efb650)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148efb640 = 4;
    *(uint64_u *)&g_148efb648 = 0;
    return;
}
