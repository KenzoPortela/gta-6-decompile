#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba8570.h"
#include "americas/src/sub_story/game/scene/scene_141db1830.h"
#include "americas/src/sub_story/game/system/system_142f1dc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ba8570(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14a951638;
    v2 = sub_144d9c140(8, (uint64_t)a1 << 3);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14a951642 = a1;
    *(uint64_u *)&g_14a951638 = v2;
    return;
}
