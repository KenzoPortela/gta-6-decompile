#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141984fe0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3db0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

void sub_141984fe0(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        sub_141984ff0(); return;
    }
    return;
}

uint64_t sub_141984ff0(void)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    *(uint32_u *)&g_14764aa00 = *(uint32_u *)&g_14764aa00 + 3;
    v1 = (void *)sub_144d9eda0();
    v2 = 100;
    v3 = v1;
    do {
        v4 = v1 + v2;
        if (*(uint32_u *)v4 != 0) {
            v3 = (void *)memset(*(uint64_u *)(v4 - 12), 0, (uint64_t)*(uint32_u *)(v4 - 4) << 2);
        }
        v2 = v2 + 160;
    } while (v2 != 0x13ac4);
    return (uint64_t)v3;
}
