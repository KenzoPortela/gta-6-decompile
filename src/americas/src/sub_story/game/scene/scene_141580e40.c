#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141580e40.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

void sub_141580e40(uint64_t a1, struct s_141580e50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141580e50(a2); return;
}

struct s_141580e50_0 *sub_141580e50(struct s_141580e50_0 *a1)
{
    a1->f0x50_32 = 0;
    a1->f0x54_8 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 45) = v256(0, 0, 0, 0);
    return a1;
}
