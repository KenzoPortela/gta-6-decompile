#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2b90.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145894e60(void)
{
    uint32_t v1;
    struct s_145894e60_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147660be4;
    if (v1 <= 9) {
        v2 = (void *)&g_147660be8 + (uint64_t)v1 * 144;
        for (;;) {
            v2->f0x0_32 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0x800000000fffffff;
            v2->f0x28_64 = 0;
            v2->f0x60_32 = 0x80000000;
            sub_141ba2b90((void *)v2 + 8);
            v2->f0x0_32 = 0;
            v2->f0x4_16 = 0xffff;
            sub_141ba2b90((void *)v2 + 8);
            v2->f0x8c_8 = 0;
            v2->f0x88_32 = 0;
            if ((uint64_t)v2 == 0x1476610f8) {
                *(uint32_u *)&g_147660be4 = 10;
                return;
            }
            v2 = (void *)v2 + 144;
        }
    }
    if (v1 != 10) {
        v3 = (void *)&g_1476611a8;
        v4 = (uint64_t)v1 * 144 - 1440;
        do {
            sub_144e3af50(v3 + 4);
            sub_144fefc30(v3);
            v3 = v3 + 144;
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_147660be4 = 10;
    return;
}
