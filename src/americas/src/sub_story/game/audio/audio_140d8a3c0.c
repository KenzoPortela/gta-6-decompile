#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d8a3c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"

void sub_140d8a3c0(struct class_146627e80 *a1, uint64_t a2, uint64_t a3, struct s_1409d25f0_1 *a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140d8a3c0_32 *v4;
    int32_t v5;

    v1 = a1->f0x644_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x648_64 + (v2 << 3));
        v5 = v4->f0x54_32;
        if (v5 >= 4 && v5 != 6) {
            sub_140d8a430(v4, a2, a3, a4);
            v3 = a1->f0x644_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_140d8a430(struct s_140d8a430_0 *a1, uint64_t a2, uint64_t a3, struct s_1409d25f0_1 *a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140d8a430_32 *v4;

    if ((void *)a4 != a1) {
        if ((uint8_t)sub_1409d25f0(a1->f0x5b8_64, a4, a1) == 0) {
            return;
        }
    }
    v1 = a1->f0x554_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x558_64 + (v2 << 3));
        if (v4->f0x228_64 == a2) {
            sub_1401272f0(v4);
            v3 = a1->f0x554_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) {
            return;
        }
    }
}
