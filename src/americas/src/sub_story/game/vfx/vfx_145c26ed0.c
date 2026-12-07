#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/audio/audio_1456a38a0.h"
#include "americas/src/sub_story/game/peds/peds_1456b24d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b24f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2690.h"
#include "americas/src/sub_story/game/peds/peds_1456b26f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26d90.h"

void sub_145c26ed0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147669800;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1476697a0);
    }
    *(uint128_t *)&g_1476697f0 = 0;
    *(uint64_u *)&g_147669800 = 0;
    memset(&g_147669808, 0, 512);
    *(uint32_u *)&g_147669818 = 0;
    *(uint32_u *)&g_147669820 = 0;
    *(uint128_t *)&g_14766a810 = 0;
    *(uint64_u *)&g_14766a910 = 0;
    *(v256_u *)&g_14766a890 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a8b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a8d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a8f0 = v256(0, 0, 0, 0);
    memset(&g_147669a08, 0, 512);
    *(uint32_u *)&g_147669a18 = 513;
    *(uint32_u *)&g_147669a20 = 0;
    *(uint128_t *)&g_14766a820 = 0;
    *(uint64_u *)&g_14766a998 = 0;
    *(v256_u *)&g_14766a918 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a938 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a958 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a978 = v256(0, 0, 0, 0);
    memset(&g_147669c08, 0, 512);
    *(uint32_u *)&g_147669c18 = 1026;
    *(uint32_u *)&g_147669c20 = 0;
    *(uint128_t *)&g_14766a830 = 0;
    *(uint64_u *)&g_14766aa20 = 0;
    *(v256_u *)&g_14766a9a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a9c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a9e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aa00 = v256(0, 0, 0, 0);
    memset(&g_147669e08, 0, 512);
    *(uint32_u *)&g_147669e18 = 1539;
    *(uint32_u *)&g_147669e20 = 0;
    *(uint128_t *)&g_14766a840 = 0;
    *(uint64_u *)&g_14766aaa8 = 0;
    *(v256_u *)&g_14766aa28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aa48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aa68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aa88 = v256(0, 0, 0, 0);
    memset(&g_14766a008, 0, 512);
    *(uint32_u *)&g_14766a018 = 2052;
    *(uint32_u *)&g_14766a020 = 0;
    *(uint128_t *)&g_14766a850 = 0;
    *(uint64_u *)&g_14766ab30 = 0;
    *(v256_u *)&g_14766aab0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aad0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aaf0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ab10 = v256(0, 0, 0, 0);
    memset(&g_14766a208, 0, 512);
    *(uint32_u *)&g_14766a218 = 2565;
    *(uint32_u *)&g_14766a220 = 0;
    *(uint128_t *)&g_14766a860 = 0;
    *(uint64_u *)&g_14766abb8 = 0;
    *(v256_u *)&g_14766ab38 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ab58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ab78 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ab98 = v256(0, 0, 0, 0);
    memset(&g_14766a408, 0, 512);
    *(uint32_u *)&g_14766a418 = 3078;
    *(uint32_u *)&g_14766a420 = 0;
    *(uint128_t *)&g_14766a870 = 0;
    *(uint64_u *)&g_14766ac40 = 0;
    *(v256_u *)&g_14766abc0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766abe0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ac00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ac20 = v256(0, 0, 0, 0);
    memset(&g_14766a608, 0, 512);
    *(uint32_u *)&g_14766a618 = 3591;
    *(uint32_u *)&g_14766a620 = 0;
    *(uint128_t *)&g_14766a880 = 0;
    *(uint64_u *)&g_14766acc8 = 0;
    *(v256_u *)&g_14766ac48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ac68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ac88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aca8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766acd0 = 0xff000000;
    *(uint64_u *)&g_14766acd8 = 0;
    *(uint32_u *)&g_14766ace0 = 0;
    *(uint64_u *)&g_14766ace4 = 0x3f8000003f800000;
    return;
}
