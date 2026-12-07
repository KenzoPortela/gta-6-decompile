#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423cf7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1423cf7a0(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_1423cf7a0_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_147528598;
    v4 = *(ptr_u *)&g_147528590;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_1423cf7a0_32 *)v6->f0x10_64;
                v8 = v2 + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_147528598 = a1;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147528590 = v2;
    return;
}
