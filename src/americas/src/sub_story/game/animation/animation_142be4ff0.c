#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142be4ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"

int32_t sub_142be4ff0(struct s_142be4ff0_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 4;
        v4 = 0;
        v2 = 0;
        do {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_143efd970(a1->f0x8_64 + v4, a2, a3));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
