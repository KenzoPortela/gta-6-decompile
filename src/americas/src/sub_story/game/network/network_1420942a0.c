#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420942a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141070560.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

struct s_141070560_0 *sub_1420942a0(uint64_t a1)
{
    struct s_141070560_0 *v1;

    v1 = (struct s_141070560_0 *)sub_1450572a0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_141070560(v1);
}
