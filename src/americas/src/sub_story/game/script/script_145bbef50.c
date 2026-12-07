#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bbef50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5240.h"
#include "americas/src/sub_story/game/script/script_141dc5300.h"
#include "americas/src/sub_story/game/script/script_141dc53d0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"

void sub_145bbef50(struct s_142afd0e0_0 *a1, uint8_t a2)
{
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == 0) {
        local_48 = 0;
        sub_141dc5300(a1, 3, 0x28dc4bea, &local_48, 1);
    } else {
        local_50 = 0;
        local_4c = 0;
        local_5d = 1;
        local_54 = 0;
        local_58 = 0;
        local_5c = 0;
        sub_141dc5240(&local_38, &local_5c, &local_58, &local_54, &local_50, &local_5d, &local_4c);
        local_28 = local_38;
        sub_141dc53d0(a1, 3, 0x28dc4bea, &local_28, 1);
    }
    return;
}
