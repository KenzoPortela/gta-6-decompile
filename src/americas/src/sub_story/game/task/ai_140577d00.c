#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140577d00.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"

void sub_140577d00(void *a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_144fde940(&local_1c);
    sub_140577d30(a1, a2, local_1c); return;
}

void sub_140577d30(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = a3 < a2 ? 0 : a3 - a2;
    return;
}
