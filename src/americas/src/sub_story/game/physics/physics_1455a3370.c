#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a3370.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a520.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

struct s_1455a3370_0 *sub_1455a3370(struct s_1455a3370_0 *a1, void *a2, struct s_1455a3370_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3;

    v1 = a6;
    v2 = a5;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = a4;
    v3 = *(uint128_u *)((void *)a3 + 12);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)a3;
    *(uint128_u *)((void *)a1 + 44) = v3;
    sub_144df8490((void *)a1 + 60, a3->f0x1c_32);
    a1->f0x40_32 = a3->f0x20_32;
    a1->f0x44_8 = a3->f0x24_8;
    a1->f0x48_32 = v1;
    a1->f0x58_32 = 0;
    a1->f0x64_32 = v2;
    return a1;
}
