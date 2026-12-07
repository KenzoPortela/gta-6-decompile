#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145728850.h"
#include "americas/src/sub_story/game/script/script_140fee040.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee2c0.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"

uint64_t sub_145728850(void)
{
    sub_140fee1b0();
    sub_140fee040(__noarg);
    sub_140fee2c0();
    sub_140fee0b0();
    sub_1457288b0(&g_1478b2488);
    sub_1457288b0(&g_1478b24f8);
    sub_1457288b0(&g_1478b2568);
    sub_1457288b0(&g_1478b25d8);
    return sub_1457288b0(&g_1478b2628);
}

uint64_t sub_1457288b0(void *a1)
{
    return VCALL(a1, 4)(a1);
}
