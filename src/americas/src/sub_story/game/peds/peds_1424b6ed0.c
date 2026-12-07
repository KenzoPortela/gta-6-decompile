#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b6ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_1424b6ed0(void)
{
    void *v1, *v3;
    uint32_t v2, v9, v10, v11, v13, v15;
    struct s_1424b6ed0_32 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1424b6ed0_33 *v8;
    uint64_t v12, v14, v16;
    bool v17;
    struct s_14591efb0_0 *v18;

    v1 = *(ptr_u *)&g_147612db8;
    v2 = *(uint32_u *)&g_147612db4;
    if (v2 != 0) {
        v3 = v1 + ((uint64_t)v2 << 3);
        do {
            v4 = *(ptr_u *)v1;
            if (v4 == NULL) goto continue_b11;
            v5 = (struct s_1452e2b10_0 *)v4->f0x28_64;
            if (v5 != NULL) {
                sub_1452e2b10(v5, v4->f0x20_16);
            }
            v4->f0x28_64 = 0;
            v6 = (struct s_1450cb0e0_0 *)v4->f0x18_64;
            if (v6 != NULL) {
                sub_1450cb0e0(v6, (void *)v4 + 24);
            }
            v4->f0x18_64 = 0;
            v7 = (struct s_1452e2b10_0 *)v4->f0x10_64;
            if (v7 != NULL) {
                sub_1452e2b10(v7, v4->f0x8_16);
            }
            v4->f0x10_64 = 0;
            v8 = *(ptr_u *)&g_147612d88;
            v9 = ((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32;
            v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
            v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
            v12 = v8->f0x20_64;
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v14 = v11 & 0xffffff;
            v15 = v11 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
                v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
                v17 = v12 == v16;
                if (v12 != v16) {
                    v12 = v17 ? v12 : v16;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v4);
            }
        continue_b11:
            v1 = v1 + 8;
        } while (v1 != v3);
        v1 = *(ptr_u *)&g_147612db8;
    }
    *(uint32_u *)&g_147612db4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147612db8 = 0;
    *(uint32_u *)&g_147612db0 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147612dc0, 0));
    v18 = *(ptr_u *)&g_147612d88;
    if (v18 != NULL) {
        sub_14591efb0(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    *(uint64_u *)&g_147612d88 = 0;
    return;
}
