#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456a6a00.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/scene/scene_14101c5f0.h"
#include "americas/src/sub_story/game/animation/animation_142bb4220.h"

void sub_1456a6a00(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_1461663e0;
    *(ptr_u *)&g_147bde6b8 = (void *)&g_14633cc60;
    *(v256_u *)&g_147bde6c0 = v1;
    *(uint64_u *)&g_147bde6e0 = 0x3d0888893fcccccd;
    v2 = *(v256_t *)&g_146166420;
    *(uint64_u *)&g_147bde6e8 = 0x440000000;
    *(v256_u *)&g_147bde6f0 = v2;
    *(v256_u *)&g_147bde710 = *(v256_t *)&g_146166440;
    *(v256_u *)&g_147bde730 = *(v256_t *)&g_146166460;
    *(v256_u *)&g_147bde750 = *(v256_t *)&g_146166480;
    *(uint64_u *)&g_147bde770 = 0x1e447a0000;
    *(uint64_u *)&g_147bde778 = 0x41a000003fb33333;
    *(uint64_u *)&g_147bde790 = 0;
    *(uint128_u *)&g_147bde780 = 0;
    *(uint64_u *)&g_147bde798 = 0x3f8000003f99999a;
    *(uint64_u *)((void *)&g_147bde798 + 8) = 0x400000003f800000;
    *(ptr_u *)&g_147bde7a8 = (void *)sub_140a00000;
    *(uint16_u *)&g_147bde7b0 = 0;
    *(uint64_u *)&g_147bde7b4 = 0x41e40000;
    *(uint64_u *)((void *)&g_147bde7b4 + 8) = 0x4316000042820000;
    *(uint32_u *)&g_147bde7c4 = 0x43898000;
    *(uint32_u *)&g_147bde7e8 = 0x3f800000;
    *(uint64_u *)&g_147bde7ec = 0;
    *(uint32_u *)&g_147bde7f4 = 0;
    *(uint128_u *)&g_147bde800 = 0;
    *(uint32_u *)&g_147bde810 = 0x800000;
    return;
}
