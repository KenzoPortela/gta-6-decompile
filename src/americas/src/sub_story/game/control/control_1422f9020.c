#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"

int8_t sub_1422f9020(uint32_t a1)
{
    uint32_t local_14;

    sub_1422f9050(&local_14);
    return local_14 == a1;
}

void sub_1422f9050(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685ac20;
    return;
}
