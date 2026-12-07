#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3a70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"

void sub_1452f3a70(struct s_1452f3a70_0 *a1)
{
    uint16_t v1;
    int64_t v2, v3;
    void *v4;
    int32_t v5;
    uint64_t v6, v7;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = (void *)(a1->f0x0_64 + (v2 << 3) - 8);
        if (*(uint8_t *)(*(uint64_u *)v4 + 64) != 1) goto continue_b2;
        sub_140536fd0(v4);
        v5 = (uint32_t)a1->f0x8_16 - 1;
        if (v5 > (uint16_t)v3) {
            v6 = (uint16_t)v3;
            do {
                v7 = a1->f0x0_64 + (v6 << 3);
                *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v5);
        }
        a1->f0x8_16 = v5;
    continue_b2:
        if (v2 > 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    return;
}
