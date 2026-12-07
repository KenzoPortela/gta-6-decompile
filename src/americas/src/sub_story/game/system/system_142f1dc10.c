#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f1dc10.h"
#include "americas/src/sub_story/game/scene/scene_141db1830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ba8520.h"

void sub_142f1dc10(void)
{
    uint64_t v1;
    uint16_t v2;

    if (*(uint16_u *)&g_14a951642 != 0) {
        v1 = *(uint64_u *)&g_14a951638;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_14a951632;
    if (v2 != 0) {
        sub_145ba8520(*(uint64_u *)&g_14a951628, v2); return;
    }
    return;
}
