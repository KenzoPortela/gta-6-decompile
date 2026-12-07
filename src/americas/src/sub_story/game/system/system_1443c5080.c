#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c5080.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1454f0de0.h"

int32_t sub_1443c5080(uint32_t a1, uint16_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a2 << 4) + 12);
    if (v1 == 0) {
        return 0;
    }
    return sub_1454f0de0(a1, (uint32_t)v1 - 1);
}
