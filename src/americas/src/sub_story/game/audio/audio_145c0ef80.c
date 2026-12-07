#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0ef80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/network/network_141dfeba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_14555ee70.h"

void sub_145c0ef80(void)
{
    *(uint16_u *)&g_14908f720 = (uint16_t)sub_1408e8930(0x9a931722, 0);
    *(uint16_u *)&g_14908f722 = (uint16_t)sub_1408e8930(0x4adaf522, 0);
    ((void (*)(FD_ANYARGS))sub_141dfeba0)(34);
    sub_145c0efc0(); return;
}

void sub_145c0efc0(void)
{
    *(uint16_u *)&g_1475e8ec2 = (uint16_t)sub_1408e8930(0xe0bf99e7, 0);
    return;
}
