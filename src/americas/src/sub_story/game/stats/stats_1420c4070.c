#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420c4070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ec40.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/vfx/vfx_144309650.h"
#include "americas/src/sub_story/game/vfx/vfx_144309700.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1420c4070(struct class_1465c7ce0 *a1)
{
    struct s_1420c4070_32 *v1;
    struct s_1420c4070_33 *v2;
    struct s_1420c4070_34 *v3;
    uint8_t v4, v6, v9;
    struct s_1420c4070_35 *v5;
    struct s_1420c4070_36 *v7;
    uint64_t v8, v10, v16;
    uint32_t v11, v13, v14, v15, v17, v19;
    struct s_1420c4070_38 *v12;
    struct s_1420c4070_37 *v18;
    uint8_t local_71;
    uint8_t local_70[8];
    uint8_t local_68[72];

    v1 = (struct s_1420c4070_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c4070_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420c4070_34 *)sub_1450572a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v3->f0x78_32 = 0;
    a1->f0x44_8 = (uint8_t)sub_140603290(v3, v1);
    v4 = (uint8_t)sub_140e8c730(v2);
    a1->f0x45_8 = v4;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1420c4070_35 *)sub_144da6540(v1->f0x9c_32);
    v6 = 1;
    if (v5 != NULL) {
        v7 = (struct s_1420c4070_36 *)v5->f0x1080_64;
        if (v7 != NULL) {
            v6 = !((v7->f0xc4_32 >> 10) & 1);
        }
    }
    if (a1->f0x44_8 == 1) {
        v8 = sub_1450718b0(v1, 1);
        v9 = v8 != 0;
        if ((v6 | v9) != 0) {
            v10 = (v8 & 0xffffffffffffff00) | v9;
        } else {
            v10 = sub_144da28f0(v1->f0x9c_32);
        }
    } else {
        v10 = 0;
    }
    a1->f0x46_8 = v10;
    if (a1->f0x44_8 != 1) {
        return;
    }
    v11 = a1->f0x60_32;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14a9b3f48;
        v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
        if ((v11 ^ v13) <= 0x1ffff) {
            v14 = v12->f0x30_32;
            if ((v13 & v14) == v14) {
                if (((uint8_t)v10 & (v12->f0x0_64 == 0)) == 0) {
                    return;
                }
                goto L_b15;
            }
        }
    }
    if ((uint8_t)v10 == 0) {
        return;
    }
L_b15:
    sub_145224aa0(local_68, v2);
    sub_144309650(a1, local_68, v2);
    v15 = (uint32_t)(uint8_t)sub_1436e89e0() + 5;
    v16 = sub_144309700(*(uint64_u *)&g_14a9b3e18, local_68, v15);
    if (v16 == 0) {
        v17 = 0x1ffff;
    } else {
        v18 = *(ptr_u *)&g_14a9b3f48;
        v19 = (uint32_t)((v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    a1->f0x60_32 = v17;
    local_71 = 1;
    sub_140d8f3e0(local_70, v2->f0x9c_32);
    *(uint64_u *)local_70 = *(uint32_u *)local_70;
    sub_14262ca10(0xfaeb0708, &local_71, local_70, 0);
    return;
}
