#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e08e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402190d0.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143e08e30(void)
{
    sub_143de0510();
    sub_143e08e60();
    sub_141626580(*(uint64_u *)&g_1498c1838);
    sub_143e08e70(); return;
}

void sub_143e08e60(void)
{
    sub_143e08ee0(); return;
}

void sub_143e08e70(void)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    sub_140004b40(&g_1498c1950);
    v1 = *(uint32_u *)&g_1498c1944;
    if (v1 == 0) {
        *(uint32_u *)&g_1498c1944 = 0;
        sub_144d9dab0(&g_1498c1950); return;
    }
    v2 = *(ptr_u *)&g_1498c1948;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = *(uint32_u *)&g_1498c1944;
            v2 = *(ptr_u *)&g_1498c1948;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    *(uint32_u *)&g_1498c1944 = 0;
    sub_144d9dab0(&g_1498c1950); return;
}

void sub_143e08ee0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14aae3900;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_143dde930(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 6104, v1); return;
}
