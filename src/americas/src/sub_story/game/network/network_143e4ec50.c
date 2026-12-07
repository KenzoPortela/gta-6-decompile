#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4ec50.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

int32_t sub_143e4ec50(void)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_146dd59cc;
    v2 = 0x8000;
    do {
        v3 = v1 * 0x3e3401da + 0x7c1ac8b2;
        v1 = v3;
        v2 = v2 - 32;
    } while (v2 != 0);
    *(uint32_u *)&g_146dd59cc = v3;
    return v3;
}
