#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a4127.h"
#include "americas/src/sub_story/game/system/system_1421a40c6.h"

void sub_1421a4127(struct _RTL_CRITICAL_SECTION *a1, void *a2)
{
    EnterCriticalSection(a1);
    a1->f0x28_32 = a1->f0x28_32 + 1;
    LeaveCriticalSection(a1);
    *(uint32_u *)a2 = 0;
    return;
}
