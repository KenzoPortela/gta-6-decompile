#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a52af0.h"

int8_t class_14630d820__vf3(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142a52b20(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_142a52b20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146972dd8;
    return;
}

void *class_14630d820__vf4(uint64_t a1, void *a2)
{
    sub_142a52b20(a2);
    return a2;
}
