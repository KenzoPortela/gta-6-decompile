#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"

void *sub_145121f70(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3988);
    if (v1 == 0) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v1 - 1) << 3) + 4000);
}
