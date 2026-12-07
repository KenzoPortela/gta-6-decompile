#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t sub_14595d3a0(struct s_14595d3a0_0 *a1, int32_t a2)
{
    uint32_t v1, v6;
    int32_t v2, v3;
    uint64_t v4, v5;

    v1 = a1->f0xb224_32;
    v2 = (uint32_t)sub_1409af480();
    v3 = a2 > -1 ? (a2 < v2 ? a2 : v2) : 0;
    a1->f0xb1f0_32 = v3;
    v4 = sub_1409b1490((uint32_t)v3);
    a1->f0xb224_32 = v4;
    v5 = sub_141097450((uint32_t)v4, 20);
    if ((uint8_t)v5 == 0) {
        v6 = v4;
    } else {
        v5 = sub_14595d420(a1, 1);
        v6 = a1->f0xb224_32;
    }
    if (__builtin_expect(!!(v1 != v6), 0)) {
        return sub_14595d460(a1, v1, v6);
    }
    return v5;
}

uint64_t sub_14595d420(struct s_14595d420_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 0;
    } else {
        if ((v1 >> 32) & 1 && (int32_t)a1->f0xb268_32 < 3) {
            return v1;
        }
        v2 = 0x200000;
    }
    v1 = (v1 & 0xffffffffffdfffff) | v2;
    a1->f0xb240_64 = v1;
    return v1;
}

int32_t sub_14595d460(struct s_14595d460_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1;

    if (((a3 < 3) | (a2 > 2)) == 0) {
        a1->f0xabf4_32 = 0;
    }
    v1 = sub_144fd53c0();
    a1->f0xb228_32 = v1;
    return v1;
}
