#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b40.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"

void sub_140a92b40(struct s_140a92b40_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x24_32;
    if (v1 != a1->f0x20_32) {
        a1->f0x24_32 = v1 + 1;
        *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 40) = a2;
        a1->f0xaa_8 = 1;
    }
    return;
}
