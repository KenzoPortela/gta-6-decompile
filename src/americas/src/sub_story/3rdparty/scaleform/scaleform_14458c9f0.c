#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9470.h"

void sub_14458c9f0(struct s_14458c9f0_0 *a1, struct s_14458c9f0_1 *a2)
{
    uint64_t v1, v5;
    int64_t v2, v6;
    struct s_14458c9f0_32 *v3;
    void *v4;

    sub_1445d9470(a2, sub_140ebea30(a1->f0x18_64, a1->f0x20_64) + 1);
    if ((int32_t)a1->f0x20_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
            v4 = (void *)v3->f0x0_64;
            v5 = sub_140eb4a70(v4, v3->f0x8_64);
            memcpy((v1 << 1) + a2->f0x0_64, v4, v5 << 1);
            v6 = a1->f0x20_64;
            v1 = v1 + v5;
            v2 = v2 + (uint64_t)(v2 < v6);
        } while (v2 < (int32_t)v6);
    }
    *(uint16_u *)(a2->f0x0_64 + (v1 << 1)) = 0;
    return;
}
