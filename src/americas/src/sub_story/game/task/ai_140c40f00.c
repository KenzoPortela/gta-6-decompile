#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c40f00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_142cf3b80.h"
#include "americas/src/sub_story/game/task/ai_142cf3ba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140c40f00(void)
{
    uint64_t v1, v2, v7, v9, v10, v12, v14, v15, v17, v20;
    int8_t v3;
    bool v4;
    uint32_t v5, v6, v11, v18, v21, v24;
    uint16_t v8, v19;
    struct s_140c40f00_33 *v13;
    struct s_140c40f00_32 *v16;
    struct s_140c40f00_34 *v22;
    void *v23, *v25;
    uint8_t local_1058[4144];

    __chkstk();
    sub_142cf3b80();
    v1 = *(int32_u *)&g_147c2a70c;
    v2 = v1 << 3;
    v3 = *(uint8_t *)(g_147c2a746 + v2);
    v4 = v3 < 1;
    if (!v4) {
        v5 = (uint32_t)((uint32_t)v3 + (uint64_t)*(uint16_u *)(g_147c2a6a8 + (v1 << 1)) - 1) / v3;
        v6 = *(uint16_u *)(g_147c2a742 + v2);
        *(uint16_u *)(g_147c2a740 + v2) = v6 > v5 ? v6 : v5;
    }
    sub_140004b40(&g_147c2a710);
    v7 = v1 << 4;
    v8 = *(uint16_u *)(g_147c2a550 + v7);
    if (v8 == 0) {
        sub_142cf3ba0(__noarg, __noarg, __noarg, __noarg);
    } else {
        v9 = v7 + (uint64_t)g_147c2a548;
        if (v4) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(uint64_u *)v9 + (v10 << 3);
                v13 = *(ptr_u *)v12;
                if (v13 != NULL && (v13->f0x4_8 & 2) != 0) {
                    *(ptr_u *)(local_1058 + ((int64_t)(int32_t)v11 << 3) + 40) = v13;
                    *(uint64_u *)v12 = 0;
                    v11 = v11 + 1;
                }
                v10 = v10 + 1;
            } while (v8 != v10);
        } else {
            v14 = 0;
            v11 = 0;
            do {
                v15 = *(uint64_u *)v9 + (v14 << 3);
                v16 = *(ptr_u *)v15;
                if (v16 == NULL) goto continue_b9;
                if ((v16->f0x4_8 & 2) != 0) {
                    *(ptr_u *)(local_1058 + ((int64_t)(int32_t)v11 << 3) + 40) = v16;
                    *(uint64_u *)v15 = 0;
                    v11 = v11 + 1;
                } else {
                    v17 = v2 + (uint64_t)g_147c2a740;
                    v18 = v16->f0x0_32 >> 23;
                    if (v18 >= *(uint16_u *)v17) {
                        *(uint16_u *)v17 = v18 + 1;
                    }
                }
            continue_b9:
                v14 = v14 + 1;
            } while (v8 != v14);
        }
        sub_142cf3ba0(__noarg, __noarg, __noarg, __noarg);
        if ((int32_t)v11 < 1) {
            sub_144d9dab0(&g_147c2a710); return;
        }
        v19 = *(uint16_u *)(g_147c2a740 + v2);
        v20 = 0;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(local_1058 + (v20 << 3) + 40);
            v23 = *(ptr_u *)v9;
            v24 = v21;
            for (;;) {
                v25 = v23 + ((uint64_t)v24 << 3);
                v21 = v24 + 1;
                if (*(uint64_u *)v25 != 0) {
                    v24 = v21;
                } else {
                    break;
                }
            }
            *(ptr_u *)v25 = v22;
            v22->f0x4_8 = v22->f0x4_8 & 0xfd;
            v20 = v20 + 1;
            v22->f0x0_32 = ((v24 << 8) & 0x1ff00) | ((v22->f0x0_32 & 0x7e00ff) | (((int32_t)v24 % v19) << 23));
        } while (v20 != v11);
    }
    sub_144d9dab0(&g_147c2a710); return;
}
