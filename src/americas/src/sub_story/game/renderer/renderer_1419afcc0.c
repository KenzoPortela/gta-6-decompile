#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afcc0.h"

void sub_1419afcc0(void *a1, uint32_t a2)
{
    uint8_t local_38[16];
    uint64_t local_28;

    GetThreadGroupAffinity(a1, &local_28);
    local_28 = a2;
    SetThreadGroupAffinity(a1, &local_28, local_38);
    return;
}
