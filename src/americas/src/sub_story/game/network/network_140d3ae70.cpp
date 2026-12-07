#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3ae70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/network/network_1454bb7d0.h"

int8_t class_146615f90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    int32_t v2;
    struct s_140d3ae70_32 *v4;
    struct s_140d3ae70_33 *v5;
    uint32_t v6;
    uint8_t local_838[32];
    uint8_t local_818[2052];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    *(uint32_u *)&local_818[2048] = 0;
    sub_1454bb7d0(v1, ((struct s_1403e5180_34 *)(local_818)));
    v2 = *(uint32_u *)&local_818[2048];
    if (v2 <= 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)(local_838 + (v3 << 3) + 32)));
        if (v4 != NULL) {
            v5 = (struct s_140d3ae70_33 *)sub_14536abf0(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0x20_32 & 0x11;
                if (v6 == 1) {
                    return 1;
                }
            }
        }
        v3 = v3 + 1;
        if ((uint32_t)v2 == v3) break;
    }
    return 0;
}
