#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541e950.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/physics/physics_14442e350.h"

uint64_t sub_14541e950(uint32_t a1)
{
    if (*(uint32_u *)&g_149dd6f50 == a1) {
        return (uint64_t)&g_149dd6f70;
    }
    if (*(uint32_u *)&g_149dd6f90 == a1) {
        return (uint64_t)&g_149dd6fb0;
    }
    if (*(uint32_u *)&g_149dd6fd0 == a1) {
        return (uint64_t)&g_149dd6ff0;
    }
    if (*(uint32_u *)&g_149dd7010 == a1) {
        return (uint64_t)&g_149dd7030;
    }
    if (*(uint32_u *)&g_149dd7050 == a1) {
        return (uint64_t)&g_149dd7070;
    }
    if (*(uint32_u *)&g_149dd7090 == a1) {
        return (uint64_t)&g_149dd70b0;
    }
    if (*(uint32_u *)&g_149dd70d0 == a1) {
        return (uint64_t)&g_149dd70f0;
    }
    if (*(uint32_u *)&g_149dd7110 != a1) {
        return (uint64_t)&g_149dd7150;
    }
    return (uint64_t)&g_149dd7130;
}
