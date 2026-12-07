#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6f20.h"

uint64_t sub_141df6f20(void)
{
    int64_t v1, v4;
    void *v2;
    uint64_t v3;

    *(uint32_u *)&g_1475eac54 = 3;
    v1 = 0;
    v2 = (void *)&g_1475eac00;
    do {
        v3 = v1 * 9 + v1 * 18 + v1 + (uint64_t)g_1475eac18;
        *(uint32_u *)v3 = 6;
        v4 = 0;
        do {
            *(uint32_u *)(v2 + (v4 << 2)) = 0xffffffff;
            v4 = v4 + 1;
        } while (v4 < *(int32_u *)v3);
        v1 = v1 + 1;
        v2 = v2 + 28;
    } while (v1 < *(int32_u *)&g_1475eac54);
    return (uint64_t)&g_1475eac00;
}
