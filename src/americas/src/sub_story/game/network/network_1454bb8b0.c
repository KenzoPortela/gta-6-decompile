#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bb8b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_140d44070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454bb8b0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v7;
    uint64_t v6;
    int32_t v8;

    v1 = a1 + 72;
    sub_140004b40(v1);
    v2 = a1 + 112;
    v3 = a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 392;
    v4 = v3 + 0x29170;
    v5 = v3 + 0x292f0;
    *(uint32_u *)v5 = 0;
    v6 = 0;
    do {
        if (*(uint8_t *)(a1 + v6 + 3604) == 1) {
            v7 = v2 + v6;
            sub_140d44070(v7);
            v8 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v8 + 1;
            *(ptr_u *)(v4 + ((int64_t)v8 << 3)) = v7;
        }
        v6 = v6 + 3504;
    } while (v6 != 0x29100);
    sub_144d9dab0(v1); return;
}
