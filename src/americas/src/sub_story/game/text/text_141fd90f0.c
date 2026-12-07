#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fd90f0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/text/text_141893600.h"

void sub_141fd90f0(uint64_t a1, uint32_t a2)
{
    struct s_141893680_0 *v1;

    v1 = (struct s_141893680_0 *)sub_14100fa50(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_141893680(v1, a2); return;
    }
    return;
}
