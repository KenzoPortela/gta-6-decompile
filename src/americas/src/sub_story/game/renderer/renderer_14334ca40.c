#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334ca40(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1485f9bc0 != 0) {
        v1 = *(uint64_u *)&g_1485f9bb0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
