#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d80cf0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/physics/physics_140661260.h"
#include "americas/src/sub_story/game/physics/physics_140661310.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cce0.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/control/control_1417f7970.h"
#include "americas/src/sub_story/game/audio/audio_141cd63e0.h"
#include "americas/src/sub_story/game/scene/scene_141dadc00.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140d80cf0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_140d80d40();
    sub_144e529a0(local_1038);
    return 1;
}

void sub_140d80d40(void)
{
    uint32_t v1, v2, v6, v7, v12, v13;
    void *v3;
    uint64_t v4, v5, v8, v10;
    struct s_1417f7970_0 *v9;
    struct s_1417f7970_1 *v11;

    sub_14094cce0();
    if ((uint8_t)sub_14485b460() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab46190;
    v2 = *(uint32_u *)&g_14ab46194;
    v3 = *(ptr_u *)&g_14ab45eb8;
    v4 = *(uint64_u *)&g_14aa4baf0;
    v5 = *(uint64_u *)&g_14aa4bb58;
    v6 = *(uint32_u *)(v3 + (uint64_t)v1 * 56);
    v7 = *(uint32_u *)(v3 + (uint64_t)v2 * 56);
    sub_141cd63e0(&g_14aa46bb0);
    sub_144ffdb10(v6, v7);
    if ((uint8_t)sub_140c02870() == 0) {
        v8 = sub_140661310();
        v9 = *(ptr_u *)&g_14aa4ba80;
        if (((v9 == NULL) | (uint8_t)v8) == 0 && *(uint8_t *)&g_149e70100 == 1 && v4 == *(uint64_u *)&g_14aa4baf0) goto L_b4;
    }
    v9 = (struct s_1417f7970_0 *)sub_141dadc00(v6, &g_14aa4ba90);
    *(ptr_u *)&g_14aa4ba80 = v9;
L_b4:
    if ((uint8_t)sub_140c02880() == 0) {
        v10 = sub_140661310();
        v11 = *(ptr_u *)&g_14aa4ba88;
        if (((v11 == NULL) | (uint8_t)v10) == 0 && *(uint8_t *)&g_149e70100 == 1 && v5 == *(uint64_u *)&g_14aa4bb58) goto L_b7;
    }
    v11 = (struct s_1417f7970_1 *)sub_141dadc00(v7, &g_14aa4baf8);
    *(ptr_u *)&g_14aa4ba88 = v11;
    v9 = *(ptr_u *)&g_14aa4ba80;
L_b7:
    if (*(uint8_t *)&g_14aa4bbd8 == 1) {
        v12 = *(uint32_u *)&g_14aa4bbcc;
        if (v12 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_1417f7970_0 *)sub_144e7e0f0(sub_144ddb100(0), v12, 67);
        }
        v13 = *(uint32_u *)&g_14aa4bbd0;
        if (v13 == 0) goto L_b20;
        v11 = (struct s_1417f7970_1 *)sub_144e7e0f0(sub_144ddb100(0), v13, 67);
    }
    if (v9 != NULL && v11 != NULL) {
        sub_1417f7970(v9, v11);
    }
L_b20:
    sub_140661260();
    sub_145213d30(0x6121944, v6, 0);
    sub_145213d30(0xb485efd9, v7, 0);
    sub_145213d30(0x326f5cdb, *(uint32_u *)&g_14ab46198, 0);
    *(uint32_u *)&g_14aa4bbc4 = v1;
    *(uint32_u *)&g_14aa4bbc8 = v2;
    return;
}
