#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2fe80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"

int32_t sub_143c2fe80(struct s_143c2fe80_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c2fe80_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2fe80_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            return (uint32_t)v3->f0x88_16;
        }
    }
    return 0xffffffff;
}
