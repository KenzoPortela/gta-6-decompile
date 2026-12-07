#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d2d7a0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d2d7a0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14a210bdc;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14a210be0, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14a210be0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a210be0 = v1;
    *(uint32_u *)&g_14a210bd8 = a1;
    return;
}
