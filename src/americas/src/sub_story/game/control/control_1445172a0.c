#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445172a0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b311a0.h"

uint64_t sub_1445172a0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_142b311a0(a1, a2, a3);
    *(uint8_t *)a4 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_149e24e30 : v1;
}
