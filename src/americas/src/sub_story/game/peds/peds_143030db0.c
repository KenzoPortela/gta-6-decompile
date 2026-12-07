#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/network/network_1416445e0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/network/network_141ccdb70.h"
#include "americas/src/sub_story/game/network/network_142b45e90.h"
#include "americas/src/sub_story/game/peds/peds_142b4d130.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"

int32_t sub_143030db0(struct s_143030db0_0 *a1, struct s_141564050_0 *a2, struct s_14161db30_0 *a3, uint8_t a4)
{
    uint64_t v1, v4;
    struct s_143030db0_33 *v2;
    uint32_t v3;
    struct s_140ceba60_0 *v5;
    struct s_142b4d130_0 *v6;
    uint32_t local_24;

    v1 = sub_141ccdb90(a1, a2, a3, a4, 0);
    if (((a2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = (struct s_143030db0_33 *)sub_141564050(a2);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_24 = 0;
    sub_141675010(v2, a1, *(uint32_u *)v1, 0, 0, 0, 0, &local_24, 2, 1);
    v3 = (v1 & 0xffffffffffffff00) | 1;
    sub_1457eecc0(v2, 1, 0);
    v4 = v2->f0x9a8_64;
    if ((int32_t)v4 >= 0) {
        v2->f0x9a8_64 = v4 | 0x80000000;
    }
    sub_142f85140(a2, 1, 0);
    if (a1 == NULL) {
        return v3;
    }
    sub_142f85140(a1, 0, 1);
    v5 = (struct s_140ceba60_0 *)sub_1416445e0(a1->f0x30_8, a1->f0x9c_32);
    if (v5 == NULL) {
        return v3;
    }
    v6 = (struct s_142b4d130_0 *)sub_142b45e90(v5, a2);
    if (v6 == NULL) {
        return v3;
    }
    sub_142b4d130(v6);
    return v3;
}
