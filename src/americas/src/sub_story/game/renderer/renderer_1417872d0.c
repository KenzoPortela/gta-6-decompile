#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417872d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/task/ai_14127e0d0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_1417872d0(uint32_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    sub_144f61e80(local_5c);
    local_48 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    sub_141787340(a1, &local_58, &local_48, a4, v1);
    return;
}

void sub_141787340(uint32_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141787340_32 *v2;
    uint64_t v3, v4, v6;
    uint16_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = *(ptr_u *)&g_14924f9a0;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        if (*(uint32_u *)(g_1491cc970 + v4) != a1) goto continue_b6;
        v5 = *(uint16_u *)(g_1491cc974 + v4);
        if (v5 > 2047) goto continue_b6;
        v6 = v2->f0x20_64 + (uint64_t)v5 * 1696;
        if ((~*(uint32_u *)(v6 + 1664) & 0xc0000) == 0) {
            *(uint32_u *)(v6 + 1676) = v1;
            local_38 = *(uint128_t *)a3;
            local_48 = *(uint128_t *)a2;
            sub_140680230(v5, &local_48, &local_38, a4, 0, 0);
            break;
        }
    continue_b6:
        if (v3 == 127) break;
        v3 = v3 + 1;
    }
    return;
}
