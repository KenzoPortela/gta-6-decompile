#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f2f0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89c10.h"

void sub_14373f2f0(void *a1)
{
    uint8_t local_28[9];

    sub_145a89c90(local_28);
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 8;
    sub_140107cf0(local_28, a1 + 8, 0);
    return;
}

void sub_14373f330(uint32_t a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_148f00338;
    if (v1 != NULL) {
        sub_14373f2f0(v1);
    }
    v2 = *(ptr_u *)&g_148f00340;
    if (v2 != NULL) {
        sub_14373f2f0(v2);
    }
    v3 = *(uint64_u *)&g_148f00338;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 136);
    }
    v4 = *(uint64_u *)&g_148f00340;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 136);
    }
    *(uint64_u *)&g_148f00338 = 0;
    *(uint64_u *)&g_148f00340 = 0;
    return;
}
