#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413087c0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6a20.h"
#include "americas/src/sub_story/game/stats/stats_1413c6ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad47a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4840.h"

void sub_1413087c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    bool v2;
    struct s_1413087c0_33 *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = a2 != 2;
    if (v2) {
        if (a2 == 0) {
            sub_1423d75c0(v1);
        } else {
            sub_1423d75b0(v1);
        }
    } else {
        sub_1423d7590(v1);
    }
    sub_142ad47a0(*(uint64_u *)a3, *(uint64_u *)a1, a2);
    v3 = (struct s_1413087c0_33 *)sub_142ad4840(*(uint64_u *)a1);
    if (v3 == NULL) {
        return;
    }
    if (v2) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)a3 + 16), &local_28);
        sub_1413c69d0(v3->f0x0_32, v3->f0x4_32, local_28);
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)a3 + 16), &local_24);
        sub_1413c6ad0(v3->f0x0_32, v3->f0x4_32, local_24);
    }
    sub_1413c6a20(*(uint64_u *)a3, v3->f0x0_64, a2 == 2); return;
}
