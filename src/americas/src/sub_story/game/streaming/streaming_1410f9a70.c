#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f80.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void sub_1410f9a70(struct s_1410f9a70_0 *a1, uint32_t a2, uint32_t a3)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    sub_1410f9ab0(a1->f0x8_64, a2, a3); return;
}

void sub_1410f9ab0(struct s_1410f9ab0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v8, v9, v10;
    void *v2, *v4;
    uint64_t v3, v6;
    int32_t v11;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 136;
    v3 = (uint64_t)v1 - 1;
    v4 = (void *)a1 + 156;
    v5 = 0xffffffff;
    v6 = 0;
    v7 = 0xffffffff;
    for (;;) {
        v8 = *(uint32_u *)v4;
        v9 = v8 == a2 ? (uint32_t)v6 : v5;
        v10 = v8 == a3 ? (uint32_t)v6 : v7;
        v11 = v10 | v9;
        if (((v3 == v6) | (v11 > -1)) != 1) {
            v4 = v4 + 56;
            v5 = v9;
            v6 = v6 + 1;
            v7 = v10;
        } else {
            break;
        }
    }
    if (v11 >= 0) {
        if ((uint8_t)sub_1414260d0(a1, v10, v9) != 0) {
            *(uint32_u *)(v2 + (uint64_t)v9 * 56 + 28) = a3;
            return;
        }
    }
    return;
}
