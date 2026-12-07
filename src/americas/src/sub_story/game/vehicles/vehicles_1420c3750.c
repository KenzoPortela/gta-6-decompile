#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

void sub_1420c3750(struct class_1465c7e40 *a1, struct s_1420c3750_1 *a2, uint8_t a3)
{
    uint8_t local_40[28];

    if (a1->f0x74_32 != 1) {
        if (((a1->f0x78_32 == 1) & (a3 ^ 1)) == 0 && (a3 == 0 || a1->f0x30_8 != 0) && (a1->f0x3a_8 != 1 || a1->f0x3b_8 != 0)) {
            return;
        }
    }
    sub_140567d60(a2->f0x9c_32, a1->f0x68_64);
    sub_14055c560(local_40);
    *(uint64_u *)local_40 = a1->f0x68_64;
    *(uint32_u *)&local_40[8] = 0x2fa32d29;
    *(uint32_u *)&local_40[12] = a3 != 0 ? (uint32_t)0xe2a49ad6 : 0x12b859fc;
    *(uint32_u *)&local_40[16] = 7;
    *(uint8_t *)&local_40[20] = 0;
    *(uint32_u *)&local_40[24] = *(uint32_u *)(a1->f0x8_64 + 20);
    if (a1->f0x3a_8 == 1 && a1->f0x3b_8 == 0) {
        *(uint32_u *)&local_40[12] = 0xbb0b3cb2;
    }
    ((void (*)(FD_ANYARGS))sub_14055a1d0)(a2->f0x9c_32, local_40, 214);
    a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
    return;
}
