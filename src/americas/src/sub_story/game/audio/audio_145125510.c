#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145125510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int32_t sub_145125510(struct s_145125510_0 *a1, struct s_140493a30_0 *a2)
{
    struct s_145125510_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    if ((uint8_t)sub_144ef60c0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_145125510_32 *)sub_1452a8db0(a1, a2, 0);
    if (v1 != NULL && (v1->f0xaca8_8 & 1) != 0) {
        if ((uint8_t)sub_1451ad1b0(v1) != 0) {
            v2 = *(uint32_u *)(sub_144ef6110(a1->f0x9c_32) + 296);
            sub_1400f1800(v2, &local_14);
            return sub_141186f10(a2, local_14, &g_14a9d6070, &g_14a9d6070);
        }
    }
    return 0;
}
