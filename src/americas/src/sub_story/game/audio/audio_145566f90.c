#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145566f90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"

void sub_145566f90(uint32_t a1, void *a2, struct s_140047dc0_0 *a3, struct s_1400746e0_0 *a4)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    void *v5, *v9;
    uint16_t v6, v10;
    uint8_t local_2c[4];

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = v1 << 4;
    if (a4 != NULL) {
        v3 = v2 + (v1 << 6);
        v4 = 0;
        for (;;) {
            *(uint32_u *)local_2c = 0xffffffff;
            v5 = a2 + v4;
            if ((uint8_t)sub_1400746e0(a4, *(uint32_u *)(v5 + 28), local_2c) == 0) {
                v6 = 0;
            } else {
                v6 = *(uint16_u *)local_2c;
            }
            *(uint16_u *)(v5 + 64) = v6;
            v4 = v4 + 80;
            if (v3 == v4) {
                return;
            }
        }
    }
    v7 = v2 + (v1 << 6);
    v8 = 0;
    do {
        *(uint32_u *)local_2c = 0xffffffff;
        v9 = a2 + v8;
        if ((uint8_t)sub_140047dc0(a3, *(uint32_u *)(v9 + 28), local_2c) == 0) {
            v10 = 0;
        } else {
            v10 = *(uint16_u *)local_2c;
        }
        *(uint16_u *)(v9 + 64) = v10;
        v8 = v8 + 80;
    } while (v7 != v8);
    return;
}
