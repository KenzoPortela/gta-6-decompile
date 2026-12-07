#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fd670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1406fd670(void)
{
    sub_1406fd680(*(uint64_u *)&g_147ed0450); return;
}

void sub_1406fd680(struct s_1406fd680_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v9;
    int32_t v6;
    uint64_t v7, v8;
    struct s_1406fd680_32 *v10;

    v1 = (void *)a1 + 1808;
    sub_140004b40(v1);
    v2 = a1->f0x19f8_32;
    a1->f0x1a00_32 = v2;
    a1->f0x1a04_32 = 0;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3 + 1;
        v6 = a1->f0x19f4_32 + v5;
        v7 = (int64_t)v6 * 458129845;
        v8 = v7 >> 63;
        v9 = ((uint32_t)((int64_t)v7 >> 37) + (uint32_t)v8) * 300;
        v10 = *(ptr_u *)*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(v6 - v9) << 3) + 4240);
        if (v10->f0xc_32 == 1) {
            VCALL(v10, 3)(v10, v9, v8);
            v4 = a1->f0x1a00_32;
        }
        v3 = v5;
    } while (v3 < v4);
    sub_144d9dab0(v1); return;
}
