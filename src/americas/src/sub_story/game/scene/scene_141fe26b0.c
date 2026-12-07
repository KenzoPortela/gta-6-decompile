#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe26b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fe26b0(void)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(16, 0x23280);
    *(ptr_u *)&g_147ec81f8 = v1;
    *(uint64_u *)&g_147ec8200 = 0x1e00000012c;
    *(uint32_u *)&g_147ec81f0 = 0;
    *(uint16_u *)&g_147ec81f4 = 0;
    *(uint16_u *)&g_147ec81f6 = 300;
    v2 = 0xfffffffffffffed5;
    do {
        *(uint16_u *)v1 = v2 + 300;
        v1 = v1 + 480;
        v2 = v2 + 1;
    } while (v2 != 0);
    *(uint16_u *)v1 = 0xffff;
    return;
}
