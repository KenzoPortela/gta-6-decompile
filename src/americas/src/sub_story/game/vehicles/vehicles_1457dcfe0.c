#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcfe0.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"

uint64_t sub_1457dcfe0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1419110e0();
    return VCALL(v1, 15)(v1, a1, 11);
}
