#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddaa60.h"
#include "americas/src/sub_story/game/network/network_143efe540.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145ddaa60(void)
{
    *(ptr_u *)&g_149973890 = (void *)&g_149973898;
    *(uint64_u *)&g_149973888 = 8;
    *(ptr_u *)&g_149973920 = (void *)&g_149973928;
    *(uint64_u *)&g_149973918 = 8;
    *(ptr_u *)&g_1499739b0 = (void *)&g_1499739b8;
    *(uint64_u *)&g_1499739a8 = 32;
    *(uint128_u *)&g_149973bb8 = 0;
    *(ptr_u *)&g_149973880 = (void *)&g_146566d80;
    return atexit(sub_143efe540);
}
