#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c39560.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_143c39560(struct s_143c39560_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_10);
        if (v3 != 0) {
            return sub_1428e0290(v3);
        }
    }
    return 0;
}
