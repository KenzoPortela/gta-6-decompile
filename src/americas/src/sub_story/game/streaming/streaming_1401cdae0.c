#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdae0.h"

int32_t sub_1401cdae0(uint32_t a1)
{
    uint32_t v1;
    struct s_1401cdae0_32 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = *(uint32_u *)&g_14765f9dc;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (struct s_1401cdae0_32 *)&g_14765f9e0;
    v3 = 0;
    while (v2->f0x0_32 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = (void *)v2 + 144;
    }
    v4 = v2->f0x75_8;
    if ((v4 & 4) == 0) {
        return -(int32_t)((v4 & 8) != 0) | ((uint32_t)v3 + 3);
    }
    return 0xffffffff;
}
