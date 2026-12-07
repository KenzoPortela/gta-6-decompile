#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1447678f0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_145919330.h"

void sub_1447678f0(struct s_1447678f0_0 *a1)
{
    struct s_140d87a10_0 *v1;
    uint16_t v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_11;

    if ((uint16_t)((uint32_t)a1->f0x130_16 & 0x11) != 1) {
        return;
    }
    v1 = (struct s_140d87a10_0 *)sub_1451dc190(a1->f0x320_64);
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
        sub_14068ade0((void *)a1 + 800);
    }
    sub_145919330(a1);
    local_11 = 0;
    VCALL(a1, 133)(a1, &local_11);
    v2 = a1->f0x130_16;
    v3 = local_11;
    if ((uint8_t)(((uint32_t)v2 & 2) >> 1) == v3) {
        v4 = v2;
    } else {
        v4 = ((uint32_t)v2 & 0xfffffffd) + ((uint64_t)v3 << 1);
        a1->f0x130_16 = v4;
    }
    if (((uint8_t)v4 & 1) == 0) {
        a1->f0x130_16 = v4 | 1;
    }
    return;
}
