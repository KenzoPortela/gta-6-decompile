#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141555b60.h"
#include "americas/src/sub_story/game/scene/scene_141555c10.h"

uint64_t sub_141555b60(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    bool v4;
    uint8_t v6;
    uint64_t v9;

    v1 = a1 & 0xfff;
    v2 = v1 - 50;
    if (v2 <= 15) {
        if (((uint32_t)0xe00f >> (v2 & 0x1f)) & 1) {
            v3 = a1 & 0xf000;
            v4 = v3 != 0xa000;
            v5 = v4 ? (uint32_t)3 : 31;
            v6 = (uint64_t)(v3 == 0xa000) * 3 + 2;
            v7 = lshr32(a2 + v5, v6);
            v8 = lshr32(v5 + a3, v6);
            return shl32(shl32(v7 + (v7 == 0), (uint8_t)(v4 ? (uint32_t)3 : 9)) * (v8 + (v8 == 0)), (v1 != 63) & (v1 != 50));
        }
    }
    v9 = a3 * sub_141555c10(a1, a2);
    return v9;
}
