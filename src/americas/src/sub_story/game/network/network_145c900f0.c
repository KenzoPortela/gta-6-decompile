#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c900f0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/system/system_1421b60c0.h"
#include "americas/src/sub_story/game/control/control_1422312b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457e3a30.h"

int32_t sub_145c900f0(void)
{
    sub_141643cf0(&g_147453c18, sub_1421b60c0, sub_1422312b0, sub_1457e3a30);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_1422312c0, 192, 176, 48);
}
