#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b6690.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"

void sub_1456b6690(void *a1, float a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    *(float_u *)a1 = a2;
    sub_1456b66e0(a1, a3, a4); return;
}

void sub_1456b66a0(void *a1, uint32_t a2, struct s_140787a70_0 *a3, void *a4)
{
    uint64_t local_8;

    *(uint32_u *)a1 = a2;
    local_8 = *(uint64_u *)a4;
    sub_140787a70(a3, &local_8);
    return;
}

int32_t sub_1456b66c0(struct s_1456b66c0_0 *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14a943768 - a1->f0x6c_32;
    if (__builtin_expect(!!(v1 >= (int32_t)a1->f0x70_32), 0)) {
        a1->f0x6c_32 = 0;
    }
    return v1;
}

void sub_1456b66e0(void *a1, struct s_141517f60_0 *a2, uint32_t a3)
{
    uint8_t local_24[4];

    sub_1414f55e0(local_24);
    sub_141517f60(a2, a1, local_24, a3);
    return;
}
