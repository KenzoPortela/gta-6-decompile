#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d1ed0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141c8dd10.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"

void sub_1412d1ed0(struct s_1412d1f00_0 *a1)
{
    uint32_t v1;

    v1 = 0;
    do {
        sub_1412d1f00(a1, 0, v1, 1);
        v1 = v1 + 1;
    } while (v1 != 300);
    return;
}

void sub_1412d1f00(struct s_1412d1f00_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_1412d1f00_32 *v2;
    uint64_t v3, v5, v6;
    uint8_t v4;

    if (a4 == 0) {
        if ((a1->f0x148_8 & 0x40) != 0) {
            v1 = a3;
            v2 = (struct s_1412d1f00_32 *)sub_143c60d50((uint32_t)a3);
            a2 = (uint32_t)a2;
            if (v2 != NULL && (v2->f0x148_8 & 0x40) != 0) {
                return;
            }
            a3 = v1;
        }
    }
    v3 = (uint64_t)a1 + (uint32_t)a3 + 20;
    v4 = *(uint8_t *)v3;
    if (v4 != 0) {
        v5 = (uint64_t)a1 + v4 + 320;
        *(uint8_t *)v5 = *(uint8_t *)v5 - 1;
    }
    *(uint8_t *)v3 = a2;
    if ((uint32_t)a2 != 0) {
        v6 = (uint64_t)a1 + (int32_t)a2 + 320;
        *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    }
    sub_141c8dd10(); return;
}
