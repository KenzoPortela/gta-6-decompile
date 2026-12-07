#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f25f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e4fd0.h"

int32_t sub_1407f25f0(struct s_1407f25f0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v11;
    struct s_1407f25f0_32 *v4;
    struct s_1407f25f0_33 *v5;
    uint16_t v6;
    void *v7;
    uint8_t v10;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x9c_32;
    v3 = sub_1407f26e0(a1->f0x30_8, v2);
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_1407f25f0_32 *)sub_1450bb780(v2);
    if (v4 != NULL && v4->f0x110_64 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (struct s_1407f25f0_33 *)sub_1453e4fd0(a1);
    if (v5 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a1->f0x30_8 == 2) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = v5->f0x18_16;
    if (v6 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = (void *)v5->f0x10_64;
    if (v7 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = (uint64_t)((uint32_t)v6 << 5) * 5;
    v9 = 0;
    for (;;) {
        v10 = *(uint8_t *)(v7 + v9 + 144);
        v11 = (v1 & 0xffffffffffffff00) | v10;
        if ((v10 & 1) == 0) break;
        v9 = v9 + 160;
        if (v8 != v9) {
            v1 = v11;
        } else {
            break;
        }
    }
    v1 = (v1 & 0xffffffffffffff00) | (v10 ^ 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
