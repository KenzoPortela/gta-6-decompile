#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d8a780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_140d8a780(struct s_140d8a780_0 *a1)
{
    uint64_t v1, v2, v11;
    struct s_140d8a780_32 *v3;
    struct s_140dec010_0 *v4;
    struct s_144f9fed0_0 *v5;
    struct s_140d8a780_33 *v6;
    struct s_144f9fed0_0 *v7;
    struct s_140d8a780_34 *v8;
    uint32_t v9;
    struct s_140d8a780_35 *v10;
    struct s_14059ed10_0 *v12;
    uint8_t local_69[1];
    uint64_t local_68;

    v1 = a1->f0x518_64;
    if (((uint8_t)v1 & 0x91) != 0) {
        return 0;
    }
    v2 = sub_140d8aa30(a1, 0);
    if ((v1 >> 46) & 1 || (uint8_t)v2 != 0) {
        return 0;
    }
    if ((a1->f0x502_8 & 0x40) != 0) {
        return 0;
    }
    v3 = (struct s_140d8a780_32 *)a1->f0x3f0_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x3b_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8a980(a1->f0x138_64, a1->f0x140_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143066090(v3, (uint8_t)a1->f0x538_16) != 0) {
        return 0;
    }
    v4 = (struct s_140dec010_0 *)a1->f0x650_64;
    if (v4 != NULL) {
        sub_145071840(&local_68);
        sub_140dec010(v4, &local_68);
        if ((uint8_t)sub_145311e80(&local_68) != 0) {
            return 0;
        }
        v5 = (struct s_144f9fed0_0 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x67f7ba9f);
        if (v5 != NULL) {
            if ((uint8_t)sub_144f9fed0(v5) != 0) {
                return 0;
            }
        }
    }
    v6 = (struct s_140d8a780_33 *)a1->f0x10_64;
    v7 = (struct s_144f9fed0_0 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x735956d);
    if (v7 != NULL) {
        if ((uint8_t)sub_144f9fed0(v7) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145071430(v7, 1, 0, 0) != 0) {
            return 0;
        }
    }
    v8 = (struct s_140d8a780_34 *)sub_1450718b0(v6, 1);
    if (v8 != NULL) {
        sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_68, v8->f0x3520_16, v8->f0x3522_8);
        v9 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(sub_14501bc50(local_68), 0, 0.5f, v9) == 0) {
            return 0;
        }
    }
    v10 = (struct s_140d8a780_35 *)sub_140558120(v6->f0x9c_32, 1);
    if (((v10 != NULL) & ((void *)v10 != a1)) != 0) {
        v11 = sub_140d8a980(v10->f0x138_64, v10->f0x140_16);
    } else {
        local_68 = 0;
        if ((uint8_t)sub_1436b2790(v6, a1, &local_68, local_69) == 0) {
            return 0;
        }
        v12 = (struct s_14059ed10_0 *)local_68;
        if (v12 == NULL) {
            return 0;
        }
        v11 = sub_14059ed10(v12);
    }
    return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
}
