#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d95f0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

void sub_1445d95f0(struct s_1445d95f0_0 *a1)
{
    int64_t v1;
    void *v2;
    bool v3;
    uint64_t v4, v5, v6;
    uint16_t v7;

    v1 = a1->f0x8_64;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint16_u *)(v2 + (v1 << 1) - 2) == 0;
    if ((uint64_t)v1 == v3) {
        return;
    }
    v4 = v1 + -(int32_t)v3 + 1;
    v5 = v1 - 1;
    do {
        v6 = (uint64_t)v2 + (v4 << 1) - 4;
        v7 = *(uint16_u *)v6;
        if (v7 != 10 && v7 != 13) break;
        a1->f0x8_64 = v5;
        *(uint16_u *)v6 = 0;
        v4 = v4 - 1;
        v5 = v5 - 1;
    } while (v4 > 1);
    return;
}
