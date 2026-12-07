#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

void *sub_1401949b0(void)
{
    uint64_t v1;

    v1 = (uint32_t)sub_1401949e0();
    return (void *)&g_1468bec10 + v1 + (v1 * 9 + v1 * 18);
}

int32_t sub_1401949e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_14504c1b0() + 108);
    return sub_140194a00(v1);
}

int32_t sub_140194a00(int32_t a1)
{
    int32_t v1;

    v1 = a1 < 3 ? a1 : 3;
    return ~(v1 >> 31) & v1;
}
