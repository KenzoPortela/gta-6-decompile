#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143809360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/script/script_14085a420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void sub_143809360(struct s_143809360_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143809360_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    v256_t v5;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[64];

    sub_1453f82d0(a1->f0x40_64, 0, 1, (a4 & 0xffffffffffffff00) | 1);
    local_7c = 0;
    v1 = (struct s_143809360_32 *)a1->f0x40_64;
    v2 = v1->f0x9c_32;
    local_78 = *(uint128_t *)((void *)v1 + 112);
    if ((uint8_t)sub_140786d20(&local_78, v2, &local_7c) != 0) {
        sub_1413dba20(*(uint32_u *)(a1->f0x40_64 + 156), 1, 0);
        ((void (*)(FD_ANYARGS))sub_140786ca0)(*(uint64_u *)(a1->f0x40_64 + 32),   &v3);
        ((void (*)(FD_ANYARGS))sub_140786ce0)(*(uint64_u *)(a1->f0x40_64 + 32),   &v4);
        sub_14085a420(local_68, a1->f0x40_64, a1, local_7c, (uint32_t)v3, (uint32_t)v4, *(uint32_u *)&g_14abbef4c, 0x3f800000);
        v5 = *(v256_u *)local_68;
        *(v256_u *)((void *)a1 + 288) = *(v256_u *)&local_68[32];
        *(v256_u *)((void *)a1 + 256) = v5;
        a1->f0x16c_16 = 256;
        sub_143809470(a1);
    }
    return;
}

void sub_143809470(struct s_143809470_0 *a1)
{
    a1->f0x74_32 = 0xffffffff;
    return;
}
