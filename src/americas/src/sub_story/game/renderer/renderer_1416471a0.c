#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"

void *sub_1416471a0(struct s_1416471a0_0 *a1, struct s_141647630_2 *a2)
{
    uint8_t v1;
    uint8_t local_28[28];

    *(uint64_u *)local_28 = 2;
    *(uint64_u *)&local_28[8] = 15;
    *(uint32_u *)&local_28[16] = 4095;
    *(uint64_u *)&local_28[20] = 0;
    v1 = a1->f0x13_8;
    if ((v1 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v1 & 0x3f)) & 1) || v1 == 118) {
        *(uint8_t *)&local_28[24] = 1;
    }
    return (void *)sub_141647200(a1, local_28, a2);
}
