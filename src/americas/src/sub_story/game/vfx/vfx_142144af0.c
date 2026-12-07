#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_142144af0(struct s_142144af0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v9;
    struct s_142144af0_32 *v2;
    uint16_t v3;
    uint64_t v4, v7, v8;
    struct s_142144af0_33 *v5;
    int32_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142144af0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v3 = v2->f0x10_32;
    if (((uint8_t)v3 & 0x20) != 0 || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
        return 0;
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145234ca0(v2, 1) != 0) {
        return 0;
    }
    v5 = (struct s_142144af0_33 *)sub_144da10f0(v1);
    if ((v5->f0x3c0_8 & 4) == 0) {
        return v4;
    }
    v6 = v5->f0x3b8_32;
    if (v6 < 1) {
        return v4;
    }
    v7 = (int64_t)v6 - 1;
    v8 = 0;
    for (;;) {
        v9 = (uint32_t)*(uint16_u *)((void *)v5 + (v8 << 2) + 850) << 16;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v9 != 0x20000);
        if (v9 == 0x20000) {
            return v4;
        }
        if (v7 != v8) {
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    return v4;
}
