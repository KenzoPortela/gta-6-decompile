#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b4340.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_1416b43f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"

void sub_1416b4340(struct s_1416b4340_0 *a1, struct s_1416b4340_1 *a2, struct s_1416b4340_2 *a3)
{
    uint16_t v1, v3, v7;
    uint64_t v2, v4, v6, v8;
    uint32_t v5;
    void *v9;

    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 24;
    v3 = v1;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(a2->f0x10_64 + v2);
        if (v5 == 0) goto continue_b6;
        v6 = sub_1416b43f0(a1->f0x0_64, a1->f0x8_16, v5);
        if (v6 == 0) goto continue_b6;
        v7 = a3->f0x8_16;
        if (v7 == a3->f0xa_16) {
            sub_1457efa70(a3, v3 + (uint32_t)v7, v7);
            v8 = a3->f0x8_16;
            v3 = a2->f0x18_16;
        } else {
            v8 = v7;
        }
        v9 = (void *)a3->f0x0_64;
        a3->f0x8_16 = v8 + 1;
        *(uint64_u *)(v9 + ((uint64_t)(uint16_t)v8 << 3)) = v6;
    continue_b6:
        v4 = v4 + 1;
        v2 = v2 + 40;
    } while (v4 < v3);
    return;
}
