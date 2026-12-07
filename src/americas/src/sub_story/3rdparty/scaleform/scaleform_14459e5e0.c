#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e5e0.h"

void sub_14459e5e0(struct s_14459e5e0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x20_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1, a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32, 0);
    if (v2 != -1) {
        a1->f0x4c_64 = 0;
        a1->f0x54_32 = v2;
    }
    return;
}
