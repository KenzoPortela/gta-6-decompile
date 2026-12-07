#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c2130.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

void sub_1454c2130(void)
{
    int32_t v1, v5, v9;
    void *v2, *v10;
    uint64_t v3;
    struct s_1454c2130_32 *v4;
    struct s_1454c2130_33 *v6;
    struct s_1454c2130_34 *v7;
    struct s_140dc29e0_0 *v8;
    int64_t v11;

    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149e40c58;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = v1;
    do {
        v6 = (struct s_1454c2130_33 *)v4->f0x8_64;
        if ((uint8_t)sub_140dc21b0(v6) != 0) {
            v7 = (struct s_1454c2130_34 *)v6->f0xd8_64;
            if (v7 != NULL) {
                do {
                    v8 = (struct s_140dc29e0_0 *)sub_1406e43d0(*(uint32_u *)(v7->f0x0_64 + 156));
                    if (v8 != NULL) {
                        sub_140dc29e0(v8, sub_142e86300, &g_149e40c58);
                    }
                    v7 = (struct s_1454c2130_34 *)v7->f0x10_64;
                } while (v7 != NULL);
                v5 = *(uint32_u *)&g_149e40c60;
            }
        }
        v4 = (struct s_1454c2130_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v9 = v3 + 1;
        if (v9 >= v5) continue;
        v10 = *(ptr_u *)&g_149e40c58;
        v11 = (int64_t)v9 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v10 + (v11 << 3) - 8);
            if (((v4 == NULL) & (v11 < v5)) != 0) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        v3 = v11 - 1;
    } while (v4 != NULL);
    return;
}
