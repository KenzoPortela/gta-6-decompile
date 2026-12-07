#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/BULLETPROOF.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"

void sub_145885510(uint32_t a1, void *a2)
{
    sub_145885520(a1, a2); return;
}

void sub_145885520(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint8_t v3;

    if (a1 <= 0xffff) {
        *(uint32_u *)&g_147bc1200 = *(uint32_u *)&g_147bc1200 + 1;
        v1 = a1 >> 3;
        v2 = v1 + (uint64_t)g_147bbd200;
        v3 = (uint32_t)1 << ((uint8_t)a1 & 7);
        *(uint8_t *)v2 = *(uint8_t *)v2 | v3;
        if (sub_14003bd50(a2, "BULLETPROOF") != 0) {
            v4 = v1 + (uint64_t)g_147bbf200;
            *(uint8_t *)v4 = *(uint8_t *)v4 | v3;
        }
    }
    return;
}
