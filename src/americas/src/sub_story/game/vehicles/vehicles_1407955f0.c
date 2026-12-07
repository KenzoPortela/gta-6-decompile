#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"

void sub_1407955f0(void)
{
    uint16_t v1, v8, v9, v13, v24;
    void *v2, *v7, *v11, *v17, *v18, *v20, *v22, *v25, *v26;
    uint64_t v3, v4, v5, v6, v14, v15, v16;
    int64_t v10, v12;
    uint32_t v19, v23, v27;
    uint8_t v21;

    sub_1456d8130();
    sub_1456d80e0(*(uint64_u *)&g_14abcd240);
    v1 = *(uint16_u *)&g_14a4a03d8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a4a03d0;
        v3 = 40;
        v4 = 2;
        v5 = 0;
        do {
            if (*(uint16_u *)(v2 + v3) > 32) {
                v6 = *(uint64_u *)&g_14a4a03e0 + (v4 << 3);
                v7 = *(ptr_u *)(v6 - 8);
                v8 = *(uint32_u *)v6 - 1;
                *(uint16_u *)v6 = v8;
                *(uint64_u *)(v7 + (v5 << 3)) = *(uint64_u *)(v7 + ((uint64_t)v8 << 3));
                v2 = *(ptr_u *)&g_14a4a03d0;
            }
            v5 = v5 + 1;
            v3 = v3 + 72;
            v4 = v4 + 3;
        } while (v1 != v5);
    }
    v9 = *(uint16_u *)&g_14a4a03e8;
    if (v9 == 0) {
        return;
    }
    v10 = v9;
    v11 = *(ptr_u *)&g_14a4a03e0;
    for (;;) {
        v12 = v10 - 1;
        v13 = *(uint16_u *)(v11 + v10 * 24 - 8);
        if (v13 != 0) {
            v14 = (uint64_t)v13 - 1;
            for (;;) {
                v15 = v12 * 24;
                v16 = *(uint64_u *)&g_14a4a03e0 + v15;
                v17 = *(ptr_u *)(v16 + 8);
                v18 = v17 + (v14 << 3);
                v19 = *(uint32_u *)v18;
                if (v19 != 0) {
                    v20 = v18 + 4;
                    if (*(uint32_u *)(*(uint64_u *)&g_14a4a03d0 + (uint64_t)*(uint8_t *)v20 * 72) == v19) goto continue_b10;
                    v21 = (uint8_t)sub_1407957a0(v19);
                    if (v21 != 255) {
                        *(uint8_t *)v20 = v21;
                        goto continue_b10;
                    }
                }
                v22 = (void *)(v16 + 16);
                v23 = *(uint32_u *)v22 - 1;
                *(uint16_u *)v22 = v23;
                *(uint64_u *)(v17 + ((uint64_t)((uint32_t)v14 & 0xffff) << 3)) = *(uint64_u *)(v17 + ((uint64_t)(v23 & 0xffff) << 3));
            continue_b10:
                if (v14 + 1 > 1) {
                    v14 = v14 - 1;
                } else {
                    break;
                }
            }
            v11 = *(ptr_u *)&g_14a4a03e0;
            if (*(uint16_u *)(v11 + v15 + 16) != 0) goto continue_b14;
        }
        v24 = *(uint32_u *)&g_14a4a03e8 - 1;
        *(uint16_u *)&g_14a4a03e8 = v24;
        v25 = v11 + (uint64_t)v24 * 24;
        v26 = v11 + (uint64_t)(uint16_t)v12 * 24;
        v27 = *(uint32_u *)v25;
        *(uint32_u *)v26 = v27;
        ((struct s_143126800_0 * (*)(FD_ANYARGS))sub_143126800)(v26 + 8, v25 + 8, __noarg, (uint8_t)v27);
        v11 = *(ptr_u *)&g_14a4a03e0;
    continue_b14:
        if (v10 > 1) {
            v10 = v12;
        } else {
            break;
        }
    }
    return;
}
