#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420141b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9660.h"
#include "americas/src/sub_story/game/audio/audio_1451acd00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d01d0.h"

void class_1463f0880::vf3()
{
    uint128_t v1;

    class_1463efe40__vf3((struct class_1463efe40 *)this);
    if (*(int32_u *)&g_14856bd5c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14856bd5c);
        if (*(uint32_u *)&g_14856bd5c == -1) {
            sub_1451acd00(((struct s_14012ea30_0 *)(&g_14856bd4c)));
            sub_1455db934(&g_14856bd5c);
        }
    }
    if (*(uint8_t *)&g_14856bd48 == 0) {
        v1 = *(uint128_u *)&g_14ab5cdc0;
        *(uint8_t *)&g_14856bd48 = 1;
        *(uint128_u *)&g_14856bd4c = v1;
    }
    if (*(uint32_u *)&g_14856bd4c == *(uint32_u *)&g_14ab5cdc0) {
        if (*(uint32_u *)&g_14856bd50 == *(uint32_u *)&g_14ab5cdc4) {
            if (*(uint32_u *)&g_14856bd54 == *(uint32_u *)&g_14ab5cdc8) {
                if (*(uint32_u *)&g_14856bd58 == *(uint32_u *)&g_14ab5cdcc) {
                    return;
                }
            }
        }
    }
    if ((uint8_t)sub_140584140(this->f0x1d8_32) == 0) {
        sub_1457d01d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1480)));
    } else if ((uint8_t)sub_140584140(this->f0x4a0_32) == 0) {
        sub_1457d01d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1480)));
    } else {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1480)), 1);
    }
    if ((uint8_t)sub_140584140(this->f0x220_32) != 0) {
        if ((uint8_t)sub_140584140(this->f0x4e8_32) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1496)), 1);
            *(uint128_u *)&g_14856bd4c = *(uint128_u *)&g_14ab5cdc0;
            return;
        }
    }
    sub_1457d01d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1496)));
    *(uint128_u *)&g_14856bd4c = *(uint128_u *)&g_14ab5cdc0;
    return;
}
