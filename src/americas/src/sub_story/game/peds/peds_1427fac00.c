#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fac00(void)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1478b2278;
    v2 = *(uint32_u *)&g_1478b2274;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1478b2278;
    }
    *(uint32_u *)&g_1478b2274 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478b2270 = 0;
    *(uint64_u *)&g_1478b2278 = 0;
    return;
}
