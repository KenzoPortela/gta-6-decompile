#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cb5.h"

int32_t sub_141b43cb5(struct s_141b43cb5_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0xffffff53;
    } else {
        memset(a1, 0, 336);
        a1->f0x148_64 = (uint64_t)a2;
        v1 = 0;
    }
    return v1;
}
