#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422195b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

int32_t sub_1422195b0(void *a1)
{
    uint64_t v1, v2;

    v1 = 0;
    do {
        v2 = CloseHandle(*(uint64_u *)(a1 + (v1 << 3)));
        v1 = v1 + 1;
    } while (v1 != 127);
    return v2;
}

void sub_1422195e0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1471be5c8;
    if (v1 != NULL) {
        sub_1422195b0(v1); return;
    }
    return;
}

void sub_142219600(void)
{
    sub_1422195e0(); return;
}

void sub_142219610(void)
{
    sub_142219600(); return;
}
