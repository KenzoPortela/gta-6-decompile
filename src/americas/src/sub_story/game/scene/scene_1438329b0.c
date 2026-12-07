#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438329b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/renderer/renderer_141602330.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/camera/camera_143832ab0.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/scene/scene_143d12610.h"

uint64_t sub_1438329b0(struct s_1438329b0_0 *a1, uint32_t a2)
{
    struct s_1438329b0_32 *v1;
    struct s_1438329b0_33 *v2;
    bool v3;
    uint32_t v4, v6, v8;
    uint64_t v5, v9, v13;
    struct s_140792b40_1 *v7, *v11, *v12;
    struct s_1438329b0_34 *v10;

    v1 = (struct s_1438329b0_32 *)sub_1405ef460(a1->f0x9c_32);
    v2 = (struct s_1438329b0_33 *)v1->f0x28_64;
    sub_143d03260(v1);
    sub_143d12880(a1, a2);
    sub_141a012f0(v1, 0);
    v3 = v2 == NULL;
    if (v3) {
        v4 = a1->f0x9c_32;
        v5 = sub_140830a60(v4);
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = NULL;
            sub_140792b40(v5 + 192, v7);
            v6 = a1->f0x9c_32;
        }
    } else {
        sub_141a01300(sub_1405ef460(v2->f0x9c_32), 0);
        v8 = a1->f0x9c_32;
        v9 = sub_140830a60(v8);
        if (v9 == 0) {
            v6 = v8;
        } else {
            v10 = (struct s_1438329b0_34 *)sub_140830b10(v2->f0x9c_32);
            if (v10 == NULL) {
                v11 = NULL;
                sub_140792b40(v9 + 192, v11);
                v6 = a1->f0x9c_32;
            } else {
                v12 = (struct s_140792b40_1 *)(v10->f0x8_64 & 0xfffffffffffffff0);
                sub_140792b40(v9 + 192, v12);
                v6 = a1->f0x9c_32;
            }
        }
    }
    sub_143832ab0(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1232), v6, 0);
    v13 = sub_141602330(a1);
    if (v3) {
        return v13;
    }
    return sub_141602330(v2);
}
