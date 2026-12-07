#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ad100.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

void sub_1420ad100(struct class_1465a20c0 *a1)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_144f2a060(a1->f0x20_64, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7), 0);
    }
    v3 = a1->f0x2c_32;
    if (v3 != 0) {
        v2 = sub_144f2a060(a1->f0x30_64, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5), (uint32_t)v2);
    }
    v4 = a1->f0x3c_32;
    if (v4 != 0) {
        v2 = sub_144f2a060(a1->f0x40_64, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5), (uint32_t)v2);
    }
    v5 = a1->f0x4c_32;
    if (v5 != 0) {
        v2 = sub_144f2a060(a1->f0x50_64, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5), (uint32_t)v2);
    }
    a1->f0x68_32 = v2;
    return;
}
