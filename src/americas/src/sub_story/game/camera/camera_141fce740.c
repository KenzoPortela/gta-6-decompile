#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fce740.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

uint64_t sub_141fce740(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141fce740_32 *v1;
    struct s_141fce740_33 *v2;
    int32_t v3, v10, v11;
    void *v4, *v7, *v8;
    uint8_t v5;
    uint64_t v6;
    bool v9;

    v1 = *(ptr_u *)&g_14ab7ee48;
    v2 = (struct s_141fce740_33 *)sub_144f37d70(v1->f0x0_32, v1->f0x8_64, a2, a3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x3c_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x40_64;
    v5 = v2->f0x13e_8;
    v6 = (uint64_t)v3 << 2;
    v7 = v4 + v6;
    for (;;) {
        v8 = v4 + 4;
        if (*(uint32_u *)v4 == a1) break;
        if (v6 == 4) {
            return (uint64_t)v2;
        }
        v4 = v8;
        v6 = v6 - 4;
    }
    v9 = v5 < 8;
    memmove(v4, v8, v7 - (uint64_t)v8);
    v10 = v2->f0x3c_32;
    v11 = v10 - 1;
    v2->f0x3c_32 = v11;
    if (__builtin_expect(!!(((v10 == 1) & v9) == 1), 1)) {
        return sub_1414002f0(v2);
    }
    return v11;
}
