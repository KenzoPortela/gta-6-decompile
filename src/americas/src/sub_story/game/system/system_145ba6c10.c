#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba6c10.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_141dadc90.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_145ba6c10(void)
{
    uint64_t v1;

    v1 = XMemVirtualAlloc(0, 0x1400000, 0x20403000, 385, 4);
    *(uint64_u *)&g_1478cb800 = v1;
    if (v1 == 0) {
        __trap("bp");
    }
    sub_141dadc90(v1);
    sub_141cff250(&g_1478cb810);
    *(ptr_u *)&g_1478cb808 = (void *)&g_1478cb810;
    return;
}
