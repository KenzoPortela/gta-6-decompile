#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1441200c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/audio/audio_1412cc890.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"

void sub_1441200c0(struct s_1441200c0_0 *a1)
{
    struct s_1441200c0_32 *v1;
    void *v2;
    struct s_1441200c0_33 *v3;
    uint32_t v4, v5;
    struct s_1441200c0_34 *v6;
    struct s_1441200c0_35 *v7;
    uint8_t local_3c8[784];
    uint8_t local_4e[46];

    v1 = (struct s_1441200c0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1441200c0_33 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x6a7c1695);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)&g_14aa31a7c;
    if (v4 - v3->f0x490_32 < 500) {
        return;
    }
    v3->f0x490_32 = v4;
    sub_1452b3070(local_3c8);
    *(uint64_u *)&local_3c8[744] = VCALL(v2, 20)(v2, 0);
    v5 = v1->f0x9c_32;
    *(uint64_u *)&local_3c8[680] = sub_145020220(v1->f0x30_8, v5);
    v6 = (struct s_1441200c0_34 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144f14c70(v6->f0x14_32, 1) != 0) {
            *(uint32_u *)&local_3c8[332] = 0xc1100000;
            *(uint32_u *)&local_3c8[780] = 2500;
            *(uint32_u *)&local_3c8[760] = 500;
        }
    }
    v7 = (struct s_1441200c0_35 *)sub_145350ce0(v2, 0);
    if (v7 != NULL) {
        *(uint32_u *)&local_3c8[676] = 0x6a7c1695;
        sub_1404a72c0(v3, v7->f0x19c_64, 0, local_3c8, 1);
    }
    sub_144de1380(local_4e);
    return;
}
