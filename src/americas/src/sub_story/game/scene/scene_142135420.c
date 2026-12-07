#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135420.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

struct s_142135420_0 *sub_142135420(struct s_142135420_0 *a1, struct s_142135420_1 *a2)
{
    uint32_t v1, v8, v10;
    struct s_142135420_32 *v2;
    uint8_t v3, v5, v6;
    struct s_142135420_33 *v4;
    struct s_142135420_34 *v7;
    uint64_t v9;

    v1 = *(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_142135420_32 *)sub_144e2a2d0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x1c0_8 & 4) >> 2;
    }
    v4 = (struct s_142135420_33 *)sub_144fe39f0(v1);
    if (v4 == NULL) {
        v5 = v3;
        v6 = 0;
    } else {
        v7 = (struct s_142135420_34 *)sub_144ebf7f0(v4->f0x88_64);
        if (v7 != NULL) {
            v8 = v7->f0xd0_32;
            if ((v8 & 0x7ff) != 576) {
                v5 = v3;
                v6 = 0;
            } else {
                if (v7->f0x274_8 != 0) {
                    v9 = 52;
                    goto L_b5;
                }
                v10 = (uint32_t)sub_14006bc20(v7->f0x10_64, v8, 1);
                v5 = v3 | (v10 == 2);
                v6 = (v10 & 0xfffffffd) == 1;
            }
        } else {
            v5 = v3;
            v6 = 0;
        }
    }
    if (v5 == v6) {
        v9 = 50;
    } else {
        v9 = 51;
    }
L_b5:
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v9);
    return a1;
}
