#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432dbe00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

void sub_1432dbe00(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432dbe70(a1) + 16);
    return;
}

uint64_t sub_1432dbe20(struct s_1432dbe20_0 *a1, struct s_1432dbe20_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x10_64;
    return VCALL(v1, 0)(v1, a1->f0x30_32);
}

void *sub_1432dbe40(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xde734fdb)   != 0 ? a1 : NULL;
}

void *sub_1432dbe70(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xb967e648)   != 0 ? a1 : NULL;
}
