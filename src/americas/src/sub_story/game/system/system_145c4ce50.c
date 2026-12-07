#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c4ce50.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/system/system_141e6bd80.h"
#include "americas/src/sub_story/game/scene/scene_142e61bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457953e0.h"

void sub_145c4ce50(uint32_t a1)
{
    struct s_141e6bd80_0 *v1;

    v1 = *(ptr_u *)&g_148765820;
    if (v1 == NULL) {
        v1 = (struct s_141e6bd80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
        if (v1 != NULL) {
            sub_145795680(v1);
        }
        *(ptr_u *)&g_148765820 = v1;
    }
    if (a1 != 8) {
        return;
    }
    sub_141e6bd80(v1); return;
}
