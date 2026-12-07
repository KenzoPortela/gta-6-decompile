#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c1b20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t sub_1441c1b20(struct s_1441c1b20_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v5, v6;
    struct s_1441c1b20_32 *v2;
    uint16_t v3, v7;
    void *v4;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x110_16 == 0) {
        return v1;
    }
    v2 = (struct s_1441c1b20_32 *)sub_1454c5750(a1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x78_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x70_64;
        v5 = (uint64_t)v3 - 1;
        v6 = 0;
        for (;;) {
            v7 = *(uint16_u *)(*(uint64_u *)(v4 + (v6 << 3)) + 200);
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
            if (v7 != 0) break;
            if (v5 != v6) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}
