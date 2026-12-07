#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_14199ce50.h"

void sub_14199cd70(struct s_14199cd70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v5;
    uint32_t v4;
    uint8_t local_20[8];

    if (a1->f0x14_32 <= a2) {
        return;
    }
    v1 = a2;
    v2 = v1 << 3;
    sub_14199ce50(*(uint64_u *)(a1->f0x18_64 + v2));
    sub_140644b10(local_20, 2);
    v3 = *(ptr_u *)(a1->f0x18_64 + v2);
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = a1->f0x14_32 - 1;
    if (v4 != a2) {
        v5 = (void *)a1->f0x18_64;
        *(uint64_u *)(v5 + v2) = *(uint64_u *)(v5 + ((uint64_t)v4 << 3));
        v1 = a1->f0x14_32 - 1;
    }
    a1->f0x14_32 = v1;
    sub_140644920(local_20);
    return;
}
