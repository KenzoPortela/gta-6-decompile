#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145298f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_145298f30(struct s_145298f30_0 *a1)
{
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x8_64 == 0) {
        sub_140b60ab0(&local_28);
        local_38 = local_28;
        sub_145335670(&local_38, &local_40);
        a1->f0x8_64 = local_40;
    }
    return;
}
