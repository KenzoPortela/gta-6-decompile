#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3f30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_141fe3f30(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_141fe3f30_32 *v4;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 5);
    v3 = 0;
    for (;;) {
        v4 = (struct s_141fe3f30_32 *)sub_14517ef50(*(uint32_u *)(a2 + v3));
        if (v4 != NULL) {
            v4->f0x50_8 = v4->f0x50_8 & 0xfd;
        }
        v3 = v3 + 36;
        if (v2 == v3) break;
    }
    return;
}
