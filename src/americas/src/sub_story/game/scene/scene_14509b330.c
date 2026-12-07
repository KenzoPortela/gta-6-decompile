#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

void sub_14509b330(struct s_14509b330_0 *a1, int32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6;

    v1 = 35 - a2;
    if (a2 <= 34) {
        v2 = (void *)a1 + 6;
        v3 = (int32_t)v1 > 1 ? v1 : 1;
        do {
            v4 = v2 + ((int64_t)a2 << 3);
            *(uint32_u *)(v2 - 6) = *(uint32_u *)(v4 - 6);
            *(uint16_u *)(v2 - 2) = *(uint16_u *)(v4 - 2);
            *(uint8_t *)v2 = *(uint8_t *)v4;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (v1 <= 34) {
        v5 = (uint64_t)v1 + 1;
        v6 = v5;
        for (;;) {
            v5 = v5 + 1;
            v7 = (void *)a1 + (v6 << 3);
            *(uint32_u *)(v7 - 8) = 0xffffffff;
            *(uint16_u *)(v7 - 4) = 0xffff;
            *(uint8_t *)(v7 - 2) = 0;
            if ((uint32_t)v6 != 35) {
                v6 = v5;
            } else {
                break;
            }
        }
    }
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return;
}
