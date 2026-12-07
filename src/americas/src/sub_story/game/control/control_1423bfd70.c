#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bfd70.h"

int8_t class_1461c9550__vf1(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1423bfda0(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_1423bfda0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146882f60;
    return;
}

void *class_1461c9550__vf2(uint64_t a1, void *a2)
{
    sub_1423bfda0(a2);
    return a2;
}
