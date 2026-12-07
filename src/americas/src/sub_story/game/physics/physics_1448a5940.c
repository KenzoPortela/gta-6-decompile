#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a5940.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"

uint64_t sub_1448a5940(void *a1, struct s_1448a5940_1 *a2)
{
    uint32_t v1;
    int64_t v2, v8;
    uint64_t v3, v6, v9, v12;
    struct s_1448a5940_32 *v4;
    int32_t v5, v11;
    struct s_1448a5940_33 *v7;
    struct s_1448a5940_34 *v10;
    void *v13;
    uint8_t local_458[40];

    if ((a2->f0x8_8 & 8) == 0) {
        VCALL(a1, 4)(a1);
    }
    *(ptr_u *)&local_458[32] = a2;
    v1 = 0;
    do {
        v2 = v1;
        v3 = (uint64_t)local_458 + (v2 << 3);
        v4 = *(ptr_u *)(v3 + 32);
        if ((v4->f0x8_8 & 8) == 0) {
            v5 = v4->f0x18_32;
            v6 = (uint64_t)(uint32_t)v5 & 0x7fffffff;
            if (v6 != 0) {
                v7 = (struct s_1448a5940_33 *)(v6 + *(uint64_u *)(v5 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
                if (__builtin_expect(!!(v1 < 127), 0)) {
                    *(ptr_u *)(v3 + 40) = v7;
                    v1 = v1 + 1;
                    v8 = (uint32_t)v5;
                    goto L_b18;
                }
                if ((v7->f0x8_8 & 8) == 0) {
                    sub_1448a5940(a1, v7);
                }
            }
        }
        for (;;) {
            v9 = (uint64_t)local_458 + (v2 << 3) + 32;
            v10 = *(ptr_u *)v9;
            v11 = v10->f0x1c_32;
            v12 = (uint64_t)(uint32_t)v11 & 0x7fffffff;
            if (v12 == 0) {
                v7 = NULL;
            } else if (v11 < 0) {
                v7 = (struct s_1448a5940_33 *)(v12 + *(uint64_u *)&g_149fe64f0);
            } else {
                v7 = (struct s_1448a5940_33 *)(v12 + *(uint64_u *)&g_149fe5f78);
            }
            v13 = *(ptr_u *)a1;
            v8 = ((fn_t)*(uint64_u *)(v13 + ((uint32_t)v10->f0x8_16 & 8) + 40))(a1, v10, v13);
            if (v7 != NULL) break;
            v8 = v2 - 1;
            if (v2 <= 0) {
                return v8;
            }
            v2 = v8;
        }
        *(ptr_u *)v9 = v7;
        v1 = v2;
    L_b18:
        if ((v7->f0x8_8 & 8) == 0) {
            v8 = VCALL(a1, 4)(a1, v7);
        }
    } while ((int32_t)v1 > -1);
    return v8;
}
