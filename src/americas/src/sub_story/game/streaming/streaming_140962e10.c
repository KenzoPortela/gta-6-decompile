#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140962e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"

int8_t sub_140962e10(void)
{
    sub_140962e20();
    return 1;
}

void sub_140962e20(void)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v3;
    struct s_140962e20_32 *v5;
    void *v8;

    v1 = *(uint32_u *)&g_1490964ec;
    if (v1 == 0) {
        *(uint32_u *)&g_1490964ec = 0;
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(g_1490964f0 + v3);
        if (v4 == 0x1ffff) goto continue_b7;
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b7;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b7;
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_141363ea0(v8 + v6 * v5->f0x8_32, 0);
        }
    continue_b7:
        v3 = v3 + 4;
    } while (v2 != v3);
    *(uint32_u *)&g_1490964ec = 0;
    return;
}
