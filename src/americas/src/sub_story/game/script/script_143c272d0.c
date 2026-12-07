#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c272d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/text/text_1440ce560.h"

struct s_141bffd90_0 *sub_143c272d0(struct s_143c272d0_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_1440ce560(v1, a1->f0x0_32);
}
