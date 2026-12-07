#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"

int8_t class_1461bc420__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14235a0f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142301380(v1);
    }
    return 1;
}

void sub_14235a0f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468608f8;
    return;
}

void *class_1461bc420__vf1(uint64_t a1, void *a2)
{
    sub_14235a0f0(a2);
    return a2;
}
