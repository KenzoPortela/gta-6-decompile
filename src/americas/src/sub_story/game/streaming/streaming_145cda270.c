#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda270.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cda270(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_149dd7c94;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149dd7c98, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149dd7c98;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149dd7c98 = v1;
    *(uint32_u *)&g_149dd7c90 = a1;
    return;
}
