#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d443e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145dad8d0.h"

void sub_141d443e0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v12;
    void *v4, *v7, *v11, *v14;
    int32_t v5;
    uint64_t v6, v8, v13, v15;
    struct s_141d443e0_32 *v9, *v10;
    struct s_141d443e0_33 *v16;

    v1 = *(uint32_u *)&g_1492df680;
    if (v1 == 0) {
        sub_145dad8d0();
        v2 = *(uint32_u *)&g_1492df680;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_1492df688 + 1;
    *(uint32_u *)&g_1492df688 = v3;
    if (v3 != v2 || *(uint8_t *)&g_1492df68f == 0) {
        v4 = *(ptr_u *)&g_1492df678;
    } else {
        v5 = (uint32_t)sub_1400f6200(v2);
        v6 = (uint64_t)(uint32_t)v5 << 3;
        v4 = (void *)sub_144f97130(v5 > -1 ? v6 : 0xffffffffffffffff);
        memset(v4, 0, v6);
        v7 = *(ptr_u *)&g_1492df678;
        if (v2 != 0) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + (v8 << 3));
                while (v9 != NULL) {
                    v10 = (struct s_141d443e0_32 *)v9->f0x10_64;
                    v11 = v4 + ((v9->f0x0_64 % (uint32_t)v5) << 3);
                    v9->f0x10_64 = *(uint64_u *)v11;
                    *(ptr_u *)v11 = v9;
                    v9 = v10;
                }
                v8 = v8 + 1;
            } while (v8 != v2);
        }
        *(uint32_u *)&g_1492df680 = v5;
        if (v7 == NULL) {
            v12 = v5;
        } else {
            sub_144d9c130(v7);
            v12 = *(uint32_u *)&g_1492df680;
        }
        *(ptr_u *)&g_1492df678 = v4;
        v2 = v12;
    }
    v13 = *(uint64_u *)a1;
    v14 = v4 + ((v13 % v2) << 3);
    v15 = *(uint64_u *)v14;
    v16 = (struct s_141d443e0_33 *)sub_144f97130(24);
    if (v16 != NULL) {
        v16->f0x0_64 = v13;
        v16->f0x8_32 = *(uint32_u *)a2;
        v16->f0x10_64 = v15;
    }
    *(ptr_u *)v14 = v16;
    return;
}
