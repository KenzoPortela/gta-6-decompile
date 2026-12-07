#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d100.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/frontend/frontend_143180ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431a3150.h"
#include "americas/src/sub_story/game/animation/animation_145a5bcf0.h"

int8_t sub_145b7d100(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145b7d1a0(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_148007c80 = 0;
    *(uint32_u *)&g_148007cf8 = 0;
    *(uint32_u *)&g_148007cfb = 0;
    sub_141621a70(local_28, a1, "zmt", &g_148007c80);
    v1 = *(uint64_u *)&g_148007c80;
    *(uint64_u *)&g_148007d00 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146ab9b38, &g_148007c80);
    }
    return *(uint8_t *)&g_148007cf8 != 0;
}

void sub_145b7d1a0(struct s_145b7d1a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ab9b38;
    return;
}
