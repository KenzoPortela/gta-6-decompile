#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e95c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/network/network_14079d9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141e95c70(void)
{
    uint32_t v1;
    struct s_141e95c70_32 *v2;
    uint64_t v3;
    struct s_1452dfd90_0 *v4;
    v256_t v5;

    v1 = *(uint32_u *)&g_14a94378c;
    *(uint64_u *)&g_14929a218 = 0;
    *(uint64_u *)&g_14929a230 = 0;
    *(uint64_u *)&g_14929a248 = 0;
    *(uint64_u *)&g_14929a260 = 0;
    *(uint64_u *)&g_14929a278 = 0;
    *(uint64_u *)&g_14929a290 = 0;
    *(uint64_u *)&g_14929a2a8 = 0;
    *(uint64_u *)&g_14929a2c0 = 0;
    *(uint64_u *)&g_14929a2d8 = 0;
    *(uint64_u *)&g_14929a2f0 = 0;
    *(uint64_u *)&g_14929a308 = 0;
    *(uint64_u *)&g_14929a320 = 0;
    *(uint64_u *)&g_14929a338 = 0;
    *(uint64_u *)&g_14929a350 = 0;
    *(uint64_u *)&g_14929a368 = 0;
    *(uint64_u *)&g_14929a380 = 0;
    *(uint8_t *)&g_14929a464 = (*(uint8_t *)&g_14929a464 & 0xf0) | 0xe;
    *(uint8_t *)&g_14929a4a0 = 255;
    *(uint64_u *)&g_14929a46c = 0x41f0000000000000;
    *(uint32_u *)&g_14929a468 = v1 - 1;
    v2 = (struct s_141e95c70_32 *)&g_14929a218;
    v3 = 16;
    do {
        *(uint64_u *)((void *)v2 - 8) = 0;
        if (v2->f0x0_64 == 0) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v4 = (struct s_1452dfd90_0 *)v2->f0x0_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, v2);
        }
        v2->f0x0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b2:
        v2->f0x8_8 = 0;
        v2 = (void *)v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    v5 = *(v256_t *)&g_146177e20;
    *(uint64_u *)&g_14929a390 = 0x505050505050505;
    *(uint64_u *)((void *)&g_14929a390 + 8) = 0x505050505050505;
    *(uint32_u *)&g_14929a3ec = 0;
    *(v256_u *)&g_14929a430 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14929a3f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14929a410 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14929a444 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14929a3a5 = 9;
    *(uint64_u *)&g_14929a3a8 = 0x7d00a0a09090909;
    *(uint16_u *)&g_14929a3a6 = 2310;
    *(uint16_u *)&g_14929a3a3 = 2055;
    *(uint32_u *)&g_14929a39f = 0x6080909;
    *(uint8_t *)&g_14929a39d = 6;
    *(uint16_u *)&g_14929a39b = 1542;
    *(uint16_u *)&g_14929a398 = 1028;
    *(uint32_u *)&g_14929a394 = 0x2020202;
    *(uint16_u *)&g_14929a392 = 257;
    *(uint8_t *)&g_14929a391 = 1;
    *(uint16_u *)&g_14929a3e8 = 4000;
    *(uint64_u *)&g_14929a3e0 = 0xfa01f4017701770;
    *(uint64_u *)&g_14929a3d0 = 0x1f40177013881770;
    *(uint64_u *)((void *)&g_14929a3d0 + 8) = 0x1770138813881388;
    *(v256_u *)&g_14929a3b0 = v5;
    return;
}
