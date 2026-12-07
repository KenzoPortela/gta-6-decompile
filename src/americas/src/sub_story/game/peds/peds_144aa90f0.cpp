#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa90f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144aa90f0(struct s_144aa90f0_0 *a1, struct s_1410ff7b0_0 *a2)
{
    uint64_t v1, v2, v7;
    struct s_144aa90f0_32 *v3;
    struct s_144aa90f0_33 *v4;
    struct s_144aa90f0_34 *v5;
    struct s_1452206a0_0 *v6;
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa90f0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_30)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144aa90f0_33 *)sub_1450ab0d0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_40)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_40)));
    }
    if (*(uint64_u *)local_40 == 0 || *(uint64_u *)&local_40[8] == 0) {
        return 0;
    }
    v5 = (struct s_144aa90f0_34 *)v4->f0x10_64;
    v6 = (struct s_1452206a0_0 *)sub_140c59a70(v5->f0x60_32, ((void *)(v5->f0x68_64)), ((struct s_1401eb240_34 *)(local_40)));
    if (v6 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_5();
        v7 = sub_1452206a0(v6, ((struct s_140050480_35 *)(local_30)));
        return v7;
    }
    return 0;
}
