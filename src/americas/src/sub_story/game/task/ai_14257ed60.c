#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257ed60.h"
#include "americas/src/sub_story/game/scene/scene_1400f0c20.h"

struct s_14257ed60_0 *sub_14257ed60(struct s_14257ed60_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 32);
    do {
        a1 = *(ptr_u *)*(uint64_u *)(a1->f0x8_64 + 8);
    } while (*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 32) == v1);
    return a1;
}
