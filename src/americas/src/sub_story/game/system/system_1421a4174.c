#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a4174.h"
#include "americas/src/sub_story/game/system/system_1421a40c6.h"

void sub_1421a4174(struct _RTL_CRITICAL_SECTION *a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v3;

    EnterCriticalSection(a1);
    v1 = a1->f0x28_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a1->f0x28_32 = v3;
        v2 = v3;
    }
    *(uint32_u *)a2 = v2 == 0;
    LeaveCriticalSection(a1);
    *(uint32_u *)a3 = 0;
    return;
}
