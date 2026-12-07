#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0fa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183a0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_144864d90.h"

int32_t sub_144c0fa40(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    *(uint64_u *)&g_14aad3d08 = sub_141ade3c0();
    return sub_144864d90(a1 < 16 ? ((uint64_t)a1 << 7) + (uint64_t)g_14aa53008 : (uint64_t)&g_14aa53808, a2, a3, a4);
}
