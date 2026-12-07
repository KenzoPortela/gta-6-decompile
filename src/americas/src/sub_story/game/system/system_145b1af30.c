#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1af30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/physics/physics_144b94c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b1af30(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9586f0 != 0), 0)) {
        return;
    }
    sub_145b1af50(*(uint16_u *)&g_14a9586e8); return;
}

void sub_145b1af50(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14a9586e0;
    v2 = (void *)sub_144d9c140(8, 80);
    memcpy(v2, v1, (uint64_t)a1 << 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint8_t *)&g_14a9586f0 = 1;
    *(ptr_u *)&g_14a9586e0 = v2;
    return;
}
