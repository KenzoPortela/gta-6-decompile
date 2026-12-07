#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324330.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"

int8_t sub_140324330(void *a1, struct s_140324330_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[20];

    sub_1403243c0(local_40);
    *(uint64_u *)&local_40[12] = 0x100000000;
    *(uint8_t *)&local_40[8] = *(uint8_t *)&local_40[8] & 0xfe;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_40, a1, "zmt", a2);
    v1 = a2->f0x0_64;
    *(uint64_u *)a3 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146cec688, a2);
    }
    return a2->f0x78_8 != 0;
}

void sub_1403243c0(struct s_1403243c0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146cec688;
    return;
}
