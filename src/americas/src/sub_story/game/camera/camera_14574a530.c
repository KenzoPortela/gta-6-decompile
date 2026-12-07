#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14574a530.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_141281f70.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14574a530(uint32_t a1)
{
    uint64_t v1, v5, v8, v9, v12;
    struct s_14574a530_32 *v2, *v6;
    uint32_t v3;
    struct s_14574a530_33 *v4, *v7;
    void *v10, *v11;

    v1 = a1;
    v2 = (struct s_14574a530_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_1487ba5dc;
    v4 = *(ptr_u *)&g_1487ba5e0;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                sub_1435c4bf0(v6, v7);
                v6->f0x10_8 = v7->f0x10_8;
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = (void *)v4 + v9;
            *(uint32_u *)(v10 + 4) = 0;
            v11 = v10 + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v5 != v9);
        v4 = *(ptr_u *)&g_1487ba5e0;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1487ba5e0 = v2;
    *(uint32_u *)&g_1487ba5d8 = a1;
    return;
}
