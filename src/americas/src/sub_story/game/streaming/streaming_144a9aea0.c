#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a9aea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_144a9aea0(struct s_144a9aea0_0 *a1)
{
    uint64_t v1, v2, v10;
    struct s_144a9aea0_32 *v3;
    struct s_144a9aea0_33 *v4;
    struct s_144a9aea0_34 *v5;
    struct s_144a9aea0_35 *v6;
    void *v7;
    uint32_t v8, v9;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9aea0_32 *)sub_14133bbd0(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144a9aea0_33 *)sub_14523f870(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_14120dcf0(v4->f0x28_64, v4->f0x14_32) == 0) {
        return;
    }
    v5 = (struct s_144a9aea0_34 *)v4->f0x18_64;
    if (v5 == NULL) {
        return;
    }
    *(ptr_u *)local_48 = v3;
    v6 = (struct s_144a9aea0_35 *)v5->f0x10_64;
    v7 = (void *)v4->f0x348_64;
    v8 = v6->f0x18_32;
    v9 = v6->f0x1c_32;
    if (v7 == NULL) {
        v10 = 0;
    } else {
        v10 = VCALL(v7, 11)(v7, v6);
        v6 = (struct s_144a9aea0_35 *)v5->f0x10_64;
    }
    sub_142523f50(local_48, v6->f0xc_32, v4->f0x10_32, v5->f0x20_32, v10, v8, 0x3f800000, v9, 1);
    if ((uint8_t)sub_14501d380(v3->f0x9c_32) == 0) {
        sub_1401de7d0(v3);
    }
    return;
}
