#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9d40.h"

int8_t sub_1422e9d40(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1422e9d70(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void sub_1422e9d70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146d314a0;
    return;
}
