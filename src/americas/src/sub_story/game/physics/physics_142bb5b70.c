#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb5b70.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"

void *sub_142bb5b70(void *a1)
{
    uint64_t v1;
    int32_t v2;
    uint8_t v3;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3 + 1;
    v2 = 0xff000000;
    do {
        v3 = *(uint8_t *)(a1 + ((v2 >> 24) + v1) + 24);
        v2 = v2 + 16777216;
    } while (v3 == 30);
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v3 << 3) + 160) + 24) + 136);
}
