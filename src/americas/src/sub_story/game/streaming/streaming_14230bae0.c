#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bae0.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"

int8_t sub_14230bae0(uint32_t a1)
{
    uint32_t local_14;

    sub_14230bb10(&local_14);
    if (local_14 != a1) {
        return sub_1422f9020(a1);
    }
    return 1;
}

void sub_14230bb10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685ab48;
    return;
}

void sub_14230bb20(void *a1)
{
    sub_14230bb10(a1); return;
}

void sub_14230bb30(void *a1)
{
    sub_1422f9050(a1); return;
}

int8_t sub_14230bb40(uint32_t a1)
{
    uint32_t local_14;

    sub_14230bb70(&local_14);
    if (local_14 != a1) {
        return sub_1422f9020(a1);
    }
    return 1;
}

void sub_14230bb70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685ab68;
    return;
}

void sub_14230bb80(void *a1)
{
    sub_14230bb70(a1); return;
}
