#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1d60.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

struct s_141ca1d60_16 *sub_141ca1d60(uint32_t a1, struct s_140cc26b0_3 *a2, void *a3)
{
    struct s_141ca1d60_16 *v1;
    struct s_141647630_2 *v2;
    uint8_t v3;
    uint8_t local_78[28];
    uint64_t local_50;
    uint8_t local_46[14];
    uint128_t local_38;

    sub_14501f4a0(local_46, 10, 33, 33, 1, 0, 255, 33, 3);
    local_38 = 0;
    local_50 = 0;
    v1 = (struct s_141ca1d60_16 *)sub_140cc2520(a1, &local_50, a2, local_46, &local_38, 1, 0, 168, 0, 0);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(ptr_u *)a3;
    *(uint64_u *)local_78 = 2;
    *(uint64_u *)&local_78[8] = 15;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    v3 = v1->f0x13_8;
    if ((v3 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v3 & 0x3f)) & 1) || v3 == 118) {
        *(uint8_t *)&local_78[24] = 1;
    }
    *(uint64_u *)a3 = sub_141647200(v1, local_78, v2);
    return v1;
}
