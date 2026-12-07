#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d45840.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1411c2ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f30.h"
#include "americas/src/sub_story/game/task/ai_1414f3860.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3b2b0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"
#include "americas/src/sub_story/game/streaming/streaming_145509850.h"

void sub_143d45840(struct s_143d45840_0 *a1)
{
    uint32_t v1;
    struct s_143d45840_33 *v2;
    struct s_1412941f0_0 *v3;
    uint64_t v4;
    uint8_t local_58[32];

    v1 = *(uint32_u *)(((char *)(sub_144ece580(a1->f0x8_64))) + 156);
    v2 = (struct s_143d45840_33 *)sub_144ec8c40(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1412941f0_0 *)sub_14037d880(v2->f0x8_64);
    if (v3 == NULL) {
        return;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)(&g_14678d1bb)), 0);
    sub_1438a34b0(v3, ((struct class_1463e2020 *)(local_58)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    QueryPerformanceCounter(local_58);
    sub_1414f3860(v3, *(uint32_u *)local_58);
    sub_143d3b2b0(v2->f0x8_64, ((struct s_140745600_32 *)(v3)));
    v4 = sub_1412941f0(v3);
    if (v4 == 0) {
        a1->f0x508_64 = 0;
        *(uint32_u *)_errno() = 22;
        _invalid_parameter_noinfo();
    } else {
        a1->f0x508_64 = *(uint64_u *)v4;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_110();
    if ((uint8_t)sub_144e68240(a1, ((struct s_144e68240_1 *)(local_58))) == 0) {
        a1->f0x510_8 = a1->f0x510_8 | 1;
    } else {
        sub_143d1e200(a1, *(uint32_u *)(*(uint64_u *)&local_58[24] + 32), 0);
    }
    return;
}
