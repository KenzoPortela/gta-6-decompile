#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02d70.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/peds/peds_142cba260.h"
#include "americas/src/sub_story/game/peds/peds_142cba280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b69080.h"

void sub_142d02d70(uint32_t a1)
{
    struct s_145b69270_0 *v1;

    if (a1 == 8) {
        sub_142d02de0(*(uint64_u *)&g_149e39e08); return;
    }
    if (a1 == 1) {
        sub_145b692c0(*(uint64_u *)&g_149e39e08);
        v1 = *(ptr_u *)&g_149e39e08;
        if (v1 != NULL) {
            sub_145b69270(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        }
        *(uint64_u *)&g_149e39e08 = 0;
    }
    return;
}

void sub_142d02de0(struct s_142d02de0_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2, v6;
    uint64_t v4, v7, v10, v11, v15, v17;
    int32_t v5, v9, v12, v13, v14, v16, v18, v19;
    struct s_142cba280_0 *v8;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        sub_145b69230(a1); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x0_64 + ((uint64_t)v2 << 4);
        if (*(uint8_t *)(v4 + 12) != 1) goto continue_b16;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 >= 1) {
            v6 = *(uint32_u *)v4;
            v7 = (uint32_t)v5;
            for (;;) {
                v8 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v6 << 3));
                if (v8 != NULL) {
                    sub_142cba280(v8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                    v6 = *(uint32_u *)v4;
                }
                v9 = (uint32_t)a1->f0x18_16 - 1;
                if (v9 <= (uint16_t)v6) goto continue_b10;
                v10 = (uint16_t)v6;
                do {
                    v11 = a1->f0x10_64 + (v10 << 3);
                    *(uint64_u *)v11 = *(uint64_u *)(v11 + 8);
                    v10 = v10 + 1;
                } while (v10 < (uint32_t)v9);
            continue_b10:
                a1->f0x18_16 = v9;
                if ((int32_t)v7 > 1) {
                    v7 = (uint32_t)(v7 - 1);
                } else {
                    break;
                }
            }
            v3 = a1->f0x8_16;
        }
        v12 = (uint16_t)v2;
        v13 = (uint32_t)v3 - 1;
        if (v13 <= v12) {
            v3 = v13;
        } else {
            v14 = (uint16_t)v2;
            v15 = (uint64_t)(uint32_t)(v12 << 4) + 16;
            do {
                v16 = v14 + 1;
                v17 = a1->f0x0_64 + v15;
                *(uint128_u *)(v17 - 16) = *(uint128_u *)v17;
                v18 = (uint32_t)a1->f0x8_16 - 1;
                v14 = v16;
                v15 = v15 + 16;
            } while (v18 > v14);
            v3 = v18;
        }
        a1->f0x8_16 = v3;
        v2 = v2 - 1;
    continue_b16:
        v19 = v2 + 1;
        v2 = v19;
    } while ((int32_t)v2 < v3);
    sub_145b69230(a1); return;
}
