#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_1440cbf60.h"

struct s_1440cbf70_0 *sub_143c24fd0(struct s_143c24fd0_0 *a1)
{
    struct s_1440cbf70_0 *v1;

    v1 = (struct s_1440cbf70_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_1440cbf70(v1, a1->f0x0_8);
}
