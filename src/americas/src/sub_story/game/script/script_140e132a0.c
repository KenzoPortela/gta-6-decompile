#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e132a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"

uint64_t sub_140e132a0(void)
{
    uint8_t v1;
    uint64_t v2;

    if (*(uint8_t *)&g_14a943a03 != 1) {
        return 0;
    }
    v1 = *(uint8_t *)&g_14a94395b - 1;
    if (v1 > 16) {
        v2 = 0x10000;
    } else {
        v2 = *(uint32_u *)(g_1461edb58 + ((uint64_t)v1 << 2));
    }
    return v2;
}
