#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d1c0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d260.h"

void sub_145b7d1c0(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145b7d260(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_148008630 = 0;
    *(uint32_u *)&g_1480086a8 = 0;
    *(uint32_u *)&g_1480086ab = 0;
    sub_141621a70(local_28, a1, "zmt", &g_148008630);
    v1 = *(uint64_u *)&g_148008630;
    *(uint64_u *)&g_148008628 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146abb718, &g_148008630);
    }
    return;
}
