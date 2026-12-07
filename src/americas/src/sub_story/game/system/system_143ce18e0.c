#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce18e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/script/script_142f74af0.h"

uint64_t sub_143ce18e0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142f74b60(a1);
    *(uint8_t *)a2 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_1492dfed0 : v1;
}
