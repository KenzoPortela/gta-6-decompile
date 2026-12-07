#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba6170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"

int32_t sub_141ba6170(struct s_141ba6170_0 *a1)
{
    uint64_t r14;
    struct s_141ba6170_32 *v1;
    uint32_t v2, v4, v6;
    void *v3;
    struct s_141ba6170_33 *v5;

    v1 = (struct s_141ba6170_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return (r14 & 0xffffffffffffff00) | 1;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    if (v2 == 0) {
        return (r14 & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)v1 + 64;
    v4 = 0;
    do {
        if (sub_1410eabc0(a1->f0x9c_32, v4, 0, 0) != 0) {
            return 0;
        }
        v5 = (struct s_141ba6170_33 *)sub_14503f300(v3, v4);
        if (v5 != NULL) {
            if (sub_1403a7840(v5->f0x9c_32, 0) == (uint64_t)a1) {
                return 0;
            }
        }
        v6 = v4 + 1;
        v4 = v6;
    } while (v2 != v4);
    r14 = 0;
    return (r14 & 0xffffffffffffff00) | 1;
}
