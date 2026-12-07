#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d040.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/animation/animation_143178040.h"
#include "americas/src/sub_story/game/frontend/frontend_143180c60.h"
#include "americas/src/sub_story/game/frontend/frontend_1431a2e00.h"

int8_t sub_145b7d040(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145b7d0e0(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_148007d08 = 0;
    *(uint32_u *)&g_148007d80 = 0;
    *(uint32_u *)&g_148007d83 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_148007d08);
    v1 = *(uint64_u *)&g_148007d08;
    *(uint64_u *)&g_148007d88 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146ab98a8, &g_148007d08);
    }
    return *(uint8_t *)&g_148007d80 != 0;
}

void sub_145b7d0e0(struct s_145b7d0e0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ab98a8;
    return;
}
