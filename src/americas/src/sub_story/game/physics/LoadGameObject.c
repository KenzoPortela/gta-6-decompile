#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/LoadGameObject.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"

void *sub_1428bd550(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    bool v3;
    uint8_t local_108[256];

    v1 = sub_140c01760(a1, a2);
    v2 = a2;
    v3 = a2 < 368;
    sub_1414e7eb0(local_108, 256, v3 ? v1 : v1 + 368, v3 ? v2 : v2 - 368, 0, "LoadGameObject");
    return (void *)sub_141972d70(local_108, (__clobbered_rdx & 0xffffffffffffff00) | 1);
}
