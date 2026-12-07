#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d5920.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4610.h"
#include "americas/src/sub_story/game/script/script_141b85ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433d5920(void)
{
    struct s_1433d5920_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1433de3e0_0 *v4;

    v1 = *(ptr_u *)&g_14875dca8;
    v2 = *(uint32_u *)&g_14875dca4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 6) + (uint64_t)v1;
        do {
            v4 = (struct s_1433de3e0_0 *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 56;
                do {
                    sub_1433de3e0(v4);
                    v4 = (void *)v4 + 56;
                    v6 = v6 - 56;
                } while (v6 != 0);
                v4 = (struct s_1433de3e0_0 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 64;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14875dca8;
    }
    *(uint32_u *)&g_14875dca4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14875dca0 = 0;
    *(uint64_u *)&g_14875dca8 = 0;
    return;
}
