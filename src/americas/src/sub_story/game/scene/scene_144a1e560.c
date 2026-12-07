#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1e560.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

int8_t sub_144a1e560(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_144a1e560_32 *v2;
    struct s_144a1e560_33 *v3;
    struct s_144ec0a70_0 *v4;
    uint8_t local_28[8];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_28, a2);
        if (*(uint8_t *)local_28 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_28[4];
        }
    }
    v2 = (struct s_144a1e560_32 *)VCALL(a1, 36)(a1);
    if (v2 != NULL) {
        v3 = (struct s_144a1e560_33 *)v2->f0x80_64;
        if (v3 != NULL) {
            v4 = (struct s_144ec0a70_0 *)v3->f0x40_64;
            if (v4 != NULL) {
                sub_144ec0a70(v4, v1, a3);
                return 1;
            }
        }
    }
    return 0;
}
