#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a56220.h"

int8_t sub_142a56220(uint32_t a1)
{
    uint32_t local_14;

    sub_142a56250(&local_14);
    return local_14 == a1;
}

void sub_142a56250(void *a1)
{
    *(uint32_u *)a1 = 0x60376dd6;
    return;
}

void sub_142a56260(void *a1)
{
    sub_142a56250(a1); return;
}
