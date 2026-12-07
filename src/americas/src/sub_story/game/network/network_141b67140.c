#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

int8_t sub_141b67140(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141b67140_32 *v5;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x10_32 == a1) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    return (v5->f0x8_8 & 4) >> 2;
}
