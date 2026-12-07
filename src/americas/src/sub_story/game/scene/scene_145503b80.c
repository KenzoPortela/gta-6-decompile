#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

uint64_t sub_145503b80(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = (a1 * 100 + v1 - 1) / v1;
    if (v2 < 17) {
        v3 = 1;
    } else {
        v4 = v2 - 1;
        v5 = (v4 >> 1) | v4;
        v6 = (v5 >> 2) | v5;
        v7 = (v6 >> 4) | v6;
        v8 = (v7 >> 8) | v7;
        v9 = (v8 >> 16) | v8;
        v3 = (((v9 >> 32) | v9) + 1) >> 4;
    }
    return v3;
}
