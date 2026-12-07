#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c7b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334c7b0(void)
{
    uint64_t v1;

    sub_14087d240(&g_1485702a8);
    v1 = *(uint64_u *)&g_1485702b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1485702b0 = 0;
    return;
}
