#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438542b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a0f0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1420b20e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"

int32_t sub_1438542b0(struct s_1438542b0_0 *a1, struct s_1417a0950_0 *a2, uint32_t a3)
{
    struct s_140bd2920_0 *v1;
    struct s_1438542b0_32 *v2;
    uint32_t v3, v12;
    uint64_t v4, v6, v7, v8, v9, v11, v13;
    uint16_t v5;
    struct s_1438542b0_33 *v10;

    v1 = (struct s_140bd2920_0 *)sub_144db62b0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_1438542b0_32 *)sub_145430d20(a1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = (uint32_t)sub_1451ede30(v1, a3);
    if ((int32_t)v3 < 0) {
        return 0xffffffff;
    }
    if (v3 >= v2->f0x18_16) {
        return 0xffffffff;
    }
    v4 = (uint64_t)v3 << 5;
    v5 = *(uint16_u *)(v2->f0x10_64 + v4 + 16);
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = 0;
    v7 = 4;
    do {
        if (v3 >= v2->f0x18_16) goto continue_b14;
        v8 = v2->f0x10_64 + v4;
        if (v6 >= *(uint16_u *)(v8 + 16)) goto continue_b14;
        v9 = sub_14147a0f0(*(uint32_u *)(*(uint64_u *)(v8 + 8) + v7));
        if (v9 == 0) goto continue_b14;
        v10 = (struct s_1438542b0_33 *)sub_144eb3780(a1->f0x9c_32);
        if (v10 == NULL) goto continue_b14;
        v11 = sub_1420b20e0(v10->f0x8_64, v9);
        v12 = v11;
        if ((uint8_t)sub_1417a0950(a2, (uint32_t)v11, a1, a3, 0) == 0) goto continue_b14;
        if ((uint8_t)sub_1413f8170(a1, (uint32_t)v11) == 0) {
            return v12;
        }
        v13 = sub_140bd2920(v1, (uint32_t)v11);
        if ((uint32_t)v13 != -1) {
            if ((uint8_t)sub_1417a0950(a2, (uint32_t)v13, a1, (uint32_t)v11, 0) != 0) {
                return v12;
            }
        }
    continue_b14:
        v6 = v6 + 1;
        v7 = v7 + 12;
    } while (v5 != v6);
    return 0xffffffff;
}
