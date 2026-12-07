#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2b70.h"

int32_t sub_1445c2b70(void *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0xffffffff;
    }
    return *(uint32_u *)(*(uint64_u *)(a1 + (a2 << 4) - 16) + 44);
}
