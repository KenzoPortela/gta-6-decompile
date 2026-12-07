#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0cb60.h"
#include "americas/src/sub_story/game/audio/audio_1408d82b0.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/network/network_145712770.h"
#include "americas/src/sub_story/game/renderer/renderer_145712920.h"
#include "americas/src/sub_story/game/audio/audio_1458355d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89040.h"

uint64_t sub_141d0cb60(struct s_141d0cb60_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;

    if (a2 == a1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145712920)(a1, 0);
    }
    sub_1457128c0(a1);
    if (a2 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145712920)(a1, 0);
    }
    v1 = sub_1454579f0(a2);
    if ((uint8_t)v1 == 255) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145712920)(a1, 0);
    }
    sub_1458355d0(a1, (uint8_t)v1);
    a1->f0x50_64 = (uint64_t)a2;
    if (*(uint16_u *)&g_146cece24 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145712920)(a1, 0);
    }
    v2 = 4;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x50_64;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146cece08 + v2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, v5)   != 0) {
            sub_145a89040(a1, v5);
        }
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < *(uint16_u *)&g_146cece24);
    return ((uint64_t (*)(FD_ANYARGS))sub_145712920)(a1, 0);
}
