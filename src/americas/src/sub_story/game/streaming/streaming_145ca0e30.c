#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"

int32_t sub_145ca0e30(struct s_141b15010_0 *a1, struct s_145ca0e30_1 *a2, uint64_t a3)
{
    uint32_t v1;

    if (a2->f0x32_8 == 1) {
        sub_142308a30(a1, a2->f0x8_32, 1, 0);
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)sub_141b15010(a1, a2, a3) == 0) {
        v1 = 3;
    } else {
        v1 = a2->f0x38_32;
    }
    return v1;
}
