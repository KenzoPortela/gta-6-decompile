#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f1790.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"

void sub_1457f1790(struct s_1457f1790_0 *a1, struct s_1457f1790_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4, *v6;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = a1->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        if (v3 != a1->f0xa_16) {
            v5 = v3;
        } else {
            sub_1419aca30(a1, (uint64_t)v3 + 16, v3);
            v5 = a1->f0x8_16;
        }
        v6 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v5 + 1;
        v7 = v2 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = *(uint64_u *)(v4 + (v2 << 3));
        if (v1 == v7) break;
        v2 = v7;
    }
    return;
}
