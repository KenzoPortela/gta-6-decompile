#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c19830.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140b16960.h"
#include "americas/src/sub_story/game/physics/physics_141e09ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff910.h"

void sub_145c19830(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_149160ba0 = 0;
    *(uint32_u *)&g_149160ba8 = 0;
    v1 = 0;
    do {
        *(v256_u *)(g_149160c14 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_149160c00 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_149160be0 + v1) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_149160c34 + v1) = 0xffffffff;
        *(uint64_u *)(g_149160c38 + v1) = 0;
        *(uint64_u *)(g_149160c40 + v1) = 0xffffffff003fffff;
        *(uint32_u *)(g_149160c48 + v1) = 0;
        *(uint32_u *)(g_149160c50 + v1) = 0x1ffff;
        v2 = v1 + (uint64_t)g_149160c54;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfc;
        v1 = v1 + 128;
    } while (v1 != 8192);
    *(uint32_u *)&g_149162be0 = 0;
    *(v256_u *)&g_149162bf0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149162c10 = 0;
    sub_141e09ac0(&g_149160ba0, 128);
    *(uint32_u *)&g_149162be0 = 64;
    *(uint64_u *)&g_149160bb0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_149160bb0 + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_149160bc0 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_149160bc0 + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_149160bd0 = 0;
    return;
}
