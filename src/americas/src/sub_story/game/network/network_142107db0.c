#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142107db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_142107db0(struct s_142107db0_0 *a1, float a2)
{
    uint64_t v1;

    a1->f0x9f8_8 = a1->f0x9f8_8 | 8;
    a1->f0x810_32 = as_u32(a2);
    v1 = sub_1452da260(a1->f0x10_64);
    if (v1 == 0) {
        return;
    }
    sub_1412f7050(v1 + 6016); return;
}
