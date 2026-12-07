#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221b0c0.h"

uint64_t sub_14221b0c0(void)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 31)(v1);
}
