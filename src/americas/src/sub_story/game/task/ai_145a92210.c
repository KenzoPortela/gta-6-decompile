#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a92210.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/audio/audio_141d10f50.h"

void sub_145a92210(struct s_140a92b40_0 *a1, struct s_145a92210_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint64_t v5;

    v1 = a2->f0x24_32;
    if (v1 == 0) {
        sub_141d10f50(a2, 0);
        sub_140a92d20(a1); return;
    }
    v2 = (void *)a2 + 40;
    v3 = v2;
    v4 = v1;
    do {
        v5 = *(uint64_u *)v3;
        if (v5 != 0) {
            sub_140a92b40(a1, v5);
            v4 = a2->f0x24_32;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v4 << 3));
    sub_141d10f50(a2, 0);
    sub_140a92d20(a1); return;
}
