#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555eed0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/system/system_144f96a10.h"

void sub_14555eed0(void *a1, struct s_14555eed0_1 *a2)
{
    struct s_14555eed0_1 *v1;
    uint64_t v2, v3, v8;
    void *v4, *v6, *v7;
    uint16_t v5, v9;
    uint32_t v10;

    memset(a1, 0, a2->f0xc_16);
    if (a2->f0x4_8 == 0) {
        return;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = a2->f0x6_16;
        v4 = (void *)v1 + v3;
        v5 = *(uint16_u *)(v4 + 10);
        if (v5 == 0) goto continue_14555ef05;
        v6 = (void *)v1 + (v5 + v3);
        v7 = a1 + *(uint16_u *)(v4 + 4);
        v8 = sub_144f96a10(*(uint8_t *)v4);
        v9 = *(uint16_u *)(v4 + 2);
        v10 = (uint16_t)(v9 + (uint32_t)(v9 == 0)) * (uint32_t)v8;
        if (v10 == 4) {
            *(uint32_u *)v7 = *(uint32_u *)v6;
        } else {
            memcpy(v7, v6, v10);
        }
    continue_14555ef05:
        v2 = v2 + 1;
        v1 = (void *)v1 + 24;
    } while (v2 < a2->f0x4_8);
    return;
}
