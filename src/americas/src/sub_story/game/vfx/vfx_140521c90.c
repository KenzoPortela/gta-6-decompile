#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140521c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/task/ai_1452ec110.h"

int8_t sub_140521c90(struct s_140521c90_0 *a1, void *a2, uint8_t a3)
{
    struct s_140521c90_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint16_t v3;
    void *v7;
    bool v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140521c90_32 *)sub_1452ec110(a1->f0x38_64, a1->f0x40_16, a2);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x84_8;
    }
    v2 = sub_142a90a90(a1);
    v3 = a1->f0x30_16;
    if ((uint32_t)v2 >= v3) {
        return 0;
    }
    v4 = (uint32_t)v2;
    v5 = v4 * 224;
    v6 = ~v4 + v3;
    v7 = (void *)(v5 + a1->f0x28_64 + 168);
    for (;;) {
        v8 = v6 - 1;
        v9 = *(uint64_u *)v7 == (uint64_t)v1;
        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v9;
        if (v9) {
            return v5;
        }
        if (v6 != 0) {
            v6 = v8;
            v7 = v7 + 224;
        } else {
            break;
        }
    }
    return v5;
}
