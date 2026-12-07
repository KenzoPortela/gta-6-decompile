#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e35e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_14243e9a0.h"

void sub_1407e35e0(void *a1)
{
    struct s_1407e35e0_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v8, v9, v10, v11;
    struct s_1407e35e0_33 *v5;
    struct s_1407e35e0_34 *v6;
    struct s_1407e35e0_35 *v7;

    v1 = (struct s_1407e35e0_32 *)sub_140260900(0, 12, 0xffffffff);
    *(uint32_u *)a1 = 0;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)&g_14aab7e28 == 0) {
        return;
    }
    v2 = v1->f0x180_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)v1 + (v3 << 3) - 16);
        if (v5 == NULL) goto continue_b23;
        v6 = (struct s_1407e35e0_34 *)v5->f0xe0_64;
        if (((uint8_t)v4 & 1) != 0) {
            v5->f0xe8_8 = 0;
            if (v6 == NULL) goto continue_b23;
        } else {
            if (v6 == NULL) goto continue_b23;
            if ((v6->f0x1_32 & 0xc0) == 64) {
                if (v5->f0xe8_8 == 0) {
                    v7 = *(ptr_u *)&g_14aab7e28;
                    if (v7->f0xaff8_8 == 1) {
                        sub_14243e9e0((void *)v7 + 112, v6->f0x26_8);
                        v5->f0xe8_8 = 1;
                        v4 = *(uint32_u *)a1;
                    }
                }
                v8 = v4 | 1;
                *(uint32_u *)a1 = v8;
                v4 = v8;
            }
        }
        if (((uint8_t)v4 & 2) == 0 && (v6->f0x1_32 & 0x300) == 256) {
            v9 = v4 | 2;
            *(uint32_u *)a1 = v9;
            v4 = v9;
        }
        if (((uint8_t)v4 & 4) == 0 && (v6->f0x1_32 & 0xc00) == 1024) {
            v10 = v4 | 4;
            *(uint32_u *)a1 = v10;
            v4 = v10;
        }
        if (((uint8_t)v4 & 8) == 0 && v6->f0x2b_8 != 0) {
            v11 = v4 | 8;
            *(uint32_u *)a1 = v11;
            v4 = v11;
        }
    continue_b23:
        v3 = v3 - 1;
    } while (v3 > 1);
    return;
}
