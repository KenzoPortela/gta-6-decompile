#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f51b90.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1404a4970(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v7, v8, v9, v10;
    struct s_1404a4970_32 *v5;
    void *v6;
    uint8_t local_1324[4];
    uint8_t local_1320[16];
    uint8_t local_1310[2400];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    sub_140004b40(&g_149f13f48);
    *(ptr_u *)&local_1320[8] = local_1310;
    *(uint64_u *)local_1320 = 300;
    sub_1452578f0(local_1320, &g_149f13f68);
    sub_144d9dab0(&g_149f13f48);
    sub_1404a4b10(local_1320, 0x28000);
    sub_140004b40(&g_149f13f48);
    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    sub_1452578f0(local_9b0, &g_14928dc50);
    sub_144d9dab0(&g_149f13f48);
    sub_1404a4b10(local_9b0, 258);
    sub_144f51b90(local_1320, local_9b0);
    v1 = *(uint32_u *)&local_1320[4];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_14522f190(*(uint16_u *)&g_14a1e8a70);
        v2 = ((uint64_t)local_1320 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            v4 = *(uint32_u *)&g_14a1e8a84;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14a1e8a88;
                v6 = (void *)v5 + (uint64_t)v4 * 24;
                do {
                    if (v5->f0x10_8 == 0) goto continue_b9;
                    v7 = sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v5->f0x0_32);
                    v8 = 0;
                    for (;;) {
                        if ((uint8_t)sub_14522ef70(v7, *(uint32_u *)(*(uint64_u *)&local_1320[8] + (v8 << 3)), local_1324) != 0) break;
                        v8 = v8 + 1;
                        if (v1 == v8) {
                            v2 = 0;
                            goto break_b10;
                        }
                    }
                continue_b9:
                    v5 = (void *)v5 + 24;
                } while (v5 != v6);
            break_b10:;
            }
        }
    }
    *(uint32_u *)&local_9b0[4] = 0;
    v9 = *(uint64_u *)&local_9b0[8];
    if ((uint64_t)local_9a0 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_1320[4] = 0;
    v10 = *(uint64_u *)&local_1320[8];
    if ((uint64_t)local_1310 != v10 && v10 != 0) {
        sub_144d9c130(v10);
    }
    return v2;
}
