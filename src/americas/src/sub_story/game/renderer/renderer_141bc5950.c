#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bc5950.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/scene/scene_141fe2e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_141bc5950(struct s_141bc5950_0 *a1, uint8_t a2)
{
    struct s_141bc5950_32 *v1, *v2;
    struct s_141fe2e30_0 *v3;
    struct s_141647630_2 *v4;
    uint8_t v5;
    uint8_t local_78[28];
    uint64_t local_50;
    uint8_t local_46[14];
    uint128_t local_38;

    sub_14501f4a0(local_46, a2, 256, 256, 1, 0, 0, 1, 1);
    *(uint8_t *)&local_46[13] = *(uint8_t *)&local_46[13] | 0x10;
    local_38 = 0;
    v1 = (struct s_141bc5950_32 *)a1->f0x0_64;
    local_50 = 0;
    v2 = (struct s_141bc5950_32 *)sub_140cc2520(0, &local_50, v1, local_46, &local_38, 1, 0, 424, 0, 0);
    if (v2 == NULL) {
        a1->f0x0_64 = 0;
        v3 = (void *)a1 + 16;
        v2 = NULL;
    } else {
        v4 = (struct s_141647630_2 *)a1->f0x8_64;
        *(uint64_u *)local_78 = 2;
        *(uint64_u *)&local_78[8] = 15;
        *(uint32_u *)&local_78[16] = 4095;
        *(uint64_u *)&local_78[20] = 0;
        v5 = v2->f0x13_8;
        if ((v5 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v5 & 0x3f)) & 1) || v5 == 118) {
            *(uint8_t *)&local_78[24] = 1;
        }
        a1->f0x8_64 = sub_141647200(v2, local_78, v4);
        a1->f0x0_64 = (uint64_t)v2;
        v3 = (void *)a1 + 16;
    }
    sub_141fe2e30(v3, v2); return;
}
