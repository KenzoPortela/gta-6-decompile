#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41a60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141b41a60(uint64_t a1)
{
    uint16_t v1, v8;
    void *v2, *v7;
    uint64_t v3, v4;
    struct s_141b41a60_32 *v5;
    struct s_141b41a60_33 *v6;

    if (*(uint8_t *)&g_14aa26970 == 1) {
        sub_140004b40(&g_14aa26950);
    }
    v1 = *(uint16_u *)&g_14aa26948;
    if (v1 == 0) {
        if (*(uint8_t *)&g_14aa26970 == 1) {
            sub_144d9dab0(&g_14aa26950); return;
        }
        return;
    }
    v2 = *(ptr_u *)&g_14aa26940;
    v3 = 0;
    for (;;) {
        if (*(uint64_u *)(v2 + (v3 << 3)) == a1) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            if (*(uint8_t *)&g_14aa26970 == 1) {
                sub_144d9dab0(&g_14aa26950); return;
            }
            return;
        }
    }
    v4 = (uint64_t)(uint32_t)v3 << 3;
    v5 = *(ptr_u *)(v2 + v4);
    v5->f0x8_32 = 0xffffffff;
    v5->f0x20_32 = 0;
    v6 = *(ptr_u *)&g_14aa26930;
    if (v6 == NULL) {
        *(ptr_u *)&g_14aa26930 = v5;
        *(ptr_u *)&g_14aa26928 = v5;
    } else {
        v6->f0x10_64 = (uint64_t)v5;
        v5->f0x18_64 = *(uint64_u *)&g_14aa26930;
        *(ptr_u *)&g_14aa26930 = v5;
        if (*(uint64_u *)&g_14aa26928 == 0) {
            *(ptr_u *)&g_14aa26928 = v5;
        }
    }
    *(uint64_u *)&g_14aa26938 = *(uint64_u *)&g_14aa26938 + 1;
    v7 = *(ptr_u *)&g_14aa26940;
    v8 = v1 - 1;
    *(uint16_u *)&g_14aa26948 = v8;
    *(uint64_u *)(v7 + v4) = *(uint64_u *)(v7 + ((uint64_t)v8 << 3));
    if (*(uint8_t *)&g_14aa26970 == 1) {
        sub_144d9dab0(&g_14aa26950); return;
    }
    return;
}
