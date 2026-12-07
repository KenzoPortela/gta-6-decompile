#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142262fd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"

void sub_142262fd0(struct s_142262fd0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = (uint32_t)a1->f0x58_8 - 1;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_142263020)(a1, 64);
        v2 = 0;
        a1->f0x58_8 = v2;
        return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_140d5caf0)(a1, 64);
        break;
    case 2:
        break;
    case 3:
        v2 = 5;
        a1->f0x58_8 = v2;
        return;
    default:
        __unreachable();
    }
    sub_1406b9940((void *)a1 + 52);
    v2 = 0;
    a1->f0x58_8 = v2;
    return;
}

void sub_142263020(struct s_142263020_0 *a1)
{
    sub_143ec9470(a1->f0x30_32);
    a1->f0x30_32 = 0xffffffff;
    return;
}
