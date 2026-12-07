#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142219570.h"

void sub_142219570(void *a1)
{
    uint32_t v1;

    v1 = (uint32_t)WaitForSingleObject(a1, 0xffffffff);
    if (v1 == 0 || v1 == 258) {
        return;
    }
    __trap("bp");
}
