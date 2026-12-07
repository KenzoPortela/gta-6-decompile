#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6a20.h"
#include "americas/src/sub_story/game/stats/stats_1413c6ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5bc0.h"

uint64_t class_14632de90::vf2(void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a3;
    if (a4 == 0) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)a2 + 16), &local_30);
        v2 = this->f0x8_64 + (v1 << 3);
        sub_1413c69d0(*(uint32_u *)v2, *(uint32_u *)(v2 + 4), local_30);
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)a2 + 16), &local_2c);
        v3 = this->f0x8_64 + (v1 << 3);
        sub_1413c6ad0(*(uint32_u *)v3, *(uint32_u *)(v3 + 4), local_2c);
    }
    return sub_1413c6a20(((struct s_1401ff740_32 *)(*(uint64_u *)a2)), *(uint64_u *)(this->f0x8_64 + (v1 << 3)), a4);
}
