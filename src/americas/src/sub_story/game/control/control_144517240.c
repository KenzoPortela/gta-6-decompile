#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517240.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b313b0.h"

uint64_t sub_144517240(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_142b313b0(a1, a2);
    *(uint8_t *)a3 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_149e24e18 : v1;
}
