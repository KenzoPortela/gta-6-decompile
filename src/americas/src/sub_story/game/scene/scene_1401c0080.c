#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401c0080.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/scene/scene_145082fa0.h"

int32_t sub_1401c0080(uint32_t a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    bool v3;

    if ((uint32_t)sub_145082fa0(a1) != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = sub_1401c0190(a1, v1) == (uint64_t)a2;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v3;
            if (v3) break;
            v4 = v1 + 1;
            if (v4 >= (uint32_t)sub_145082fa0(a1)) break;
            v1 = v4;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
