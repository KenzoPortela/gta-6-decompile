#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145df3cc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_1458c7c90.h"

void sub_145df3cc0(struct s_145df3cc0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 8, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0xc_32;
    }
    v4 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    v5 = (void *)a1->f0x10_64;
    sub_1458c7c90(v5, v5 + ((uint64_t)a1->f0xc_32 << 3)); return;
}
