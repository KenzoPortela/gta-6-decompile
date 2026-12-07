#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fc6bc0.h"
#include "americas/src/sub_story/game/network/network_140119f70.h"
#include "americas/src/sub_story/game/control/control_14548af80.h"

uint64_t sub_144fc6bc0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = sub_144fc6bf0(a2);
    if (v1 != 0) {
        *(ptr_u *)local_18 = a1;
        *(uint64_u *)&local_18[8] = v1;
        v1 = sub_14548af80(local_18);
    }
    return v1;
}

uint64_t sub_144fc6bf0(uint32_t a1)
{
    return sub_140119f70(a1);
}
