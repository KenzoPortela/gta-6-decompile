#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143239250.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/task/ai_1458cfac0.h"
#include "americas/src/sub_story/game/network/network_14597f140.h"

int8_t sub_143239250(void)
{
    if (*(uint8_t *)&g_14801335c == 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 176))(&g_1475de450);
        sub_14597f140();
        sub_142473850();
        sub_1458cfac0();
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 184))(&g_1475de450);
    }
    return 1;
}
