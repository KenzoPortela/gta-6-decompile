#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_141153080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1417ea300(void)
{
    struct s_1417ea300_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v13;
    void *v9, *v10, *v12;

    sub_140004b40(&g_147612d90);
    if (*(uint32_u *)&g_147612dc0 < *(uint32_u *)&g_147612db0) {
        v1 = *(ptr_u *)&g_147612d88;
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_1417ea3f0(v10);
                v11 = *(uint32_u *)&g_147612db4;
                v12 = *(ptr_u *)&g_147612db8;
                *(uint32_u *)&g_147612db4 = v11 + 1;
                *(ptr_u *)(v12 + ((uint64_t)v11 << 3)) = v10;
                sfence();
                v13 = atomic_add32((uint64_t)&g_147612dc0, 1);
                sub_144d9dab0(&g_147612d90);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(&g_147612d90);
    return v10;
}

struct s_1417ea3f0_0 *sub_1417ea3f0(struct s_1417ea3f0_0 *a1)
{
    a1->f0x0_32 = 1;
    a1->f0x28_64 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x30_32 = 3;
    return a1;
}
