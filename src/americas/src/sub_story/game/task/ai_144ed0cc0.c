#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed0cc0.h"

int8_t sub_144ed0cc0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + (uint64_t)a2 * 1344;
    v2 = *(uint32_u *)(v1 + 1236);
    return sub_144ed0ce0(v2, *(uint32_u *)(v1 + 1284));
}

int8_t sub_144ed0ce0(uint32_t a1, uint32_t a2)
{
    return (a1 != 0) & (a2 != 0);
}
