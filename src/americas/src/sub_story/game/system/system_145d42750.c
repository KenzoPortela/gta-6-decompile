#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d42750.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d42750(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 * 176);
    v2 = *(uint32_u *)&g_14840c804;
    v3 = *(ptr_u *)&g_14840c808;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 * 176);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14840c808 = v1;
    *(uint32_u *)&g_14840c800 = a1;
    return;
}
