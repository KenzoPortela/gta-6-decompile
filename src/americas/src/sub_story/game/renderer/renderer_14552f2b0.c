#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/camera/camera_140187f40.h"
#include "americas/src/sub_story/game/camera/camera_1404406b0.h"
#include "americas/src/sub_story/game/audio/audio_14178d6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

void sub_14552f2b0(void)
{
    uint32_t v1, v5, v11, v12, v13, v14, v16, v22;
    uint64_t v2, v3, v4, v6, v10, v17, v18, v19;
    struct s_14552f2b0_32 *v7;
    struct s_14552f2b0_33 *v8;
    struct s_14552f2b0_34 *v9;
    void *v15, *v20;
    uint16_t v21;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)&g_14765b1f4;
    if (v1 == 0) {
        *(uint32_u *)&g_14765b1f4 = 0;
        return;
    }
    v2 = *(uint32_u *)(g_14ab43258 + ((uint64_t)*(uint32_u *)&g_14ab433ac << 2));
    v3 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58;
    v4 = 0;
    v5 = 0;
    v6 = 1;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)&g_14765b1f8 + v4);
        v8 = (struct s_14552f2b0_33 *)sub_144dd1230(v7->f0x9c_32);
        if (v8 != NULL) {
            if ((v8->f0x10_8 & 1) != 0) {
                if ((uint8_t)sub_14178d6f0(v7) != 0) {
                    v9 = *(ptr_u *)(v3 + v2 * 24 + 528);
                    v10 = *(uint64_u *)&g_14765b1f8 + v4;
                    v11 = *(uint32_u *)(v10 + 12);
                    v12 = *(uint32_u *)(v10 + 8);
                    v13 = v9->f0x4d4_32;
                    if (v13 == v9->f0x4d0_32) {
                        v14 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                        local_80 = v14;
                        v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 5);
                        v16 = v9->f0x4d4_32;
                        local_88 = (uint64_t)v15;
                        if (v16 != 0) {
                            memcpy(v15, v9->f0x4d8_64, (uint64_t)v16 << 5);
                        }
                        v17 = v9->f0x4d8_64;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        v9->f0x4d8_64 = (uint64_t)v15;
                        v9->f0x4d0_32 = v14;
                        v18 = v9->f0x4d4_32;
                    } else {
                        v18 = v13;
                        v15 = (void *)v9->f0x4d8_64;
                    }
                    v9->f0x4d4_32 = v18 + 1;
                    v19 = ((uint64_t)(uint32_t)v18 << 5) + (uint64_t)v15;
                    if (v15 != NULL) {
                        *(uint128_u *)v19 = 0;
                        *(uint16_u *)(v19 + 16) = 0xffff;
                        v20 = (void *)(v19 + 30);
                        *(uint16_u *)v20 = ((uint32_t)*(uint16_u *)v20 & 0xffff8000) + 1;
                    }
                    v21 = v7->f0x32_16;
                    v22 = v7->f0x34_32;
                    *(ptr_u *)v19 = v7;
                    *(uint64_u *)(v19 + 8) = v7->f0x28_64;
                    *(uint16_u *)(v19 + 16) = 0xffff;
                    *(uint16_u *)(v19 + 18) = v21;
                    *(uint32_u *)(v19 + 20) = v22;
                    *(uint32_u *)(v19 + 24) = v12;
                    *(uint32_u *)(v19 + 28) = v11;
                    v5 = v5 + 1;
                }
            }
        }
        if (v6 >= v1) break;
        v4 = v4 + 16;
        v6 = v6 + 1;
    } while (v5 < 4);
    *(uint32_u *)&g_14765b1f4 = 0;
    return;
}
