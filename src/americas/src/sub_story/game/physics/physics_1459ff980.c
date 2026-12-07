#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1459ff980(void *a1)
{
    uint64_t v1, v2;

    *(uint64_u *)a1 = sub_14551d260();
    v1 = *(uint64_u *)&g_1479f7678;
    if (v1 == 0) {
        return a1;
    }
    if (*(uint64_u *)&g_1479f76e0 == 0) {
        return a1;
    }
    if (((fn_t)v1)(0x1479f7630)   == 0) {
        return a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1479f76e0))(&g_1479f7690)   != 0) {
        v2 = ((fn_t)*(uint64_u *)&g_1479f7678)(0x1479f7630);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v2;
    }
    return a1;
}
