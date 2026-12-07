#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e45fe0.h"
#include "americas/src/sub_story/game/network/network_141a2ed80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"

float sub_143e45fe0(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_143e45fe0_32 *v3;

    if (*(uint32_u *)&g_14ab5684c == 0) {
        return -1.0f;
    }
    v1 = *(uint64_u *)&g_14ab56850 + (uint64_t)a2 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 == 0) {
        return -1.0f;
    }
    v3 = *(ptr_u *)(v1 + 32);
    v4 = (uint64_t)v2 << 4;
    while (v3->f0xd_8 != a1) {
        if (v4 == 16) {
            return -1.0f;
        }
        v3 = (void *)v3 + 16;
        v4 = v4 - 16;
    }
    return as_f32(v3->f0x8_32);
}
