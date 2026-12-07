#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c75830.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int32_t sub_140c75830(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_14;

    v1 = sub_1452f70d0(a1, a2, 0, 0);
    sub_140019da0(a2, &local_14);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (((uint32_t)v1 & 0xfffffffd) == 8) {
        return v2;
    }
    v3 = local_14;
    if ((uint8_t)sub_140c75890(v3) == 0 && v3 != 0xa4360175 && v3 != 0xa7c6fe59 && v3 != 0x4c9ef866) {
        v2 = 0;
    }
    return v2;
}
