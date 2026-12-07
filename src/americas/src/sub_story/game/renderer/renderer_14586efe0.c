#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14586efe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c390.h"

uint64_t sub_14586efe0(void)
{
    uint64_t v1, v2, v3;
    uint16_t v4;

    v1 = sub_14586f030(0);
    v2 = sub_14586f030(1);
    v3 = sub_14175c750(0);
    v4 = (uint8_t)v3 | ((uint32_t)(uint8_t)sub_14175c750(1) << 8);
    return ((uint64_t (*)(FD_ANYARGS))sub_14586f070)((uint16_t)((uint8_t)v1 | ((uint32_t)(uint8_t)v2 << 8)), v4);
}

int8_t sub_14586f030(uint8_t a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_14586f030_32 *v3;

    if (a1 == 0) {
        v1 = 28;
    } else {
        v2 = sub_141b6c390();
        v3 = (struct s_14586f030_32 *)sub_14586f050((uint32_t)v2);
        v1 = v3->f0x20_8;
    }
    return v1;
}

void *sub_14586f050(int32_t a1)
{
    return (void *)g_1461e03e0 + (int64_t)a1 * 40;
}

void sub_14586f070(uint16_t a1, uint16_t a2)
{
    *(uint16_u *)&g_147b977d8 = a1;
    *(uint16_u *)&g_147b977da = a2;
    return;
}
