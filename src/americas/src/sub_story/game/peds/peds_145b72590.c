#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72590.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2c60.h"

void sub_145b72590(void *a1)
{
    uint64_t v1;
    uint8_t local_28[20];

    sub_145b72620(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] & 0xfe;
    *(uint128_u *)&g_147127660 = 0;
    *(uint32_u *)&g_1471276d8 = 0;
    *(uint32_u *)&g_1471276db = 0;
    sub_141621a70(local_28, a1, "zmt", &g_147127660);
    v1 = *(uint64_u *)&g_147127660;
    *(uint64_u *)&g_147127658 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146842bf8, &g_147127660);
    }
    return;
}

void sub_145b72620(struct s_145b72620_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146842bf8;
    return;
}
