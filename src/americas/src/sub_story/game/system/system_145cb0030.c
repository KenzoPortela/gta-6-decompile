#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cb0030.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cb0030(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_147c26050;
    if (a1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    }
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147c2605a = a1;
    *(ptr_u *)&g_147c26050 = v2;
    return;
}
