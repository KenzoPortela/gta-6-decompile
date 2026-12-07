#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458cf1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

uint64_t sub_1458cf1c0(uint32_t a1)
{
    struct s_1458cf1c0_32 *v1;
    uint64_t v2, v6, v7;
    struct s_1458cf1c0_33 *v3;
    uint32_t v4, v5;

    v1 = (struct s_1458cf1c0_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1458cf1c0_33 *)sub_1453a7e30(v1, 0);
        v4 = v3->f0x90_32;
        v5 = v1->f0xa8_64;
        v6 = (((v5 & 0x40) << 10) | (uint32_t)(((uint32_t)(v3->f0x68_32 == 0) << 22) + ((uint64_t)(v4 & 0x10000) << 2))) + ((uint64_t)(v5 & 0x80) << 25);
        v7 = ((v4 << 4) & 0x8000) | ((v4 & 0x300000) == 0 ? v6 : v6 + 4096);
        v2 = v3->f0x70_32 != 0 ? v7 : v7 | 0x20000;
    }
    return v2;
}
