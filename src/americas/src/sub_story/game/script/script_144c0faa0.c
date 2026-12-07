#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0faa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183a0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_144c0fa40.h"

uint64_t sub_144c0faa0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    *(uint64_u *)&g_14aad3d08 = sub_141ade3c0();
    v1 = ((uint64_t)a1 << 7) + (uint64_t)g_14aa53008;
    v2 = (void *)(a1 < 16 ? v1 : (uint64_t)&g_14aa53808);
    return VCALL(v2, 4)(v2, v1);
}
