#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b98350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141b98350(void *a1)
{
    uint64_t rdi;
    uint64_t v1, v2;
    int64_t v3;
    bool v4;

    sub_140004b40(&g_1478f5ed0);
    if (*(int32_u *)&g_1478f5ec4 < 1) {
        rdi = 0;
    } else {
        v1 = *(uint64_u *)_stricmp;
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1, *(uint64_u *)(*(uint64_u *)&g_1478f5ec8 + v2))   == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                sub_144d9dab0(&g_1478f5ed0);
                return rdi;
            }
            v3 = v3 + 1;
            v2 = v2 + 32;
        } while (v3 < *(int32_u *)&g_1478f5ec4);
    }
    sub_144d9dab0(&g_1478f5ed0);
    return rdi;
}
