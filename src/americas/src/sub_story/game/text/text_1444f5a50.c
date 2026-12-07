#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"

int32_t sub_1444f5a50(struct s_1444f5a50_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1444f5a50_32 *v4;
    struct s_1444f5a50_33 *v5;
    int32_t v6;
    struct s_144fb75c0_1 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = 0x86989176;
    } else {
        v4 = (struct s_1444f5a50_32 *)sub_14526e340(local_28);
        if (v4 == NULL) {
            return 0x86989176;
        }
        v5 = (struct s_1444f5a50_33 *)sub_144f99170(v4->f0x9c_32);
        if (v5 == NULL) {
            v3 = 0x86989176;
        } else {
            v6 = v5->f0x18a8_32;
            v7 = (struct s_144fb75c0_1 *)sub_1452a3bb0(v5, (uint32_t)v6);
            if (v7 == NULL) {
                v3 = 0x86989176;
            } else if ((uint8_t)sub_144fb75c0(v5, v7) != 0) {
                v3 = 0x30d6b2b2;
            } else {
                v3 = v6 < 0 ? 0xc105d843 : (v5->f0x18c4_32 != (uint32_t)v6 ? (uint32_t)0xc105d843 : 0x7365fce7);
            }
        }
    }
    return v3;
}
