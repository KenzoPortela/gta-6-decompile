#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206a080.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"

void sub_14206a080(void *a1, uint32_t a2, struct s_141138980_2 *a3)
{
    uint64_t v1;
    struct s_14206a080_32 *v2;
    struct s_145315c50_0 *v3;
    uint128_t v4, v5;
    uint8_t local_2c0[400];

    v1 = a2;
    if (((uint64_t)1551 >> (v1 & 0x3f)) & 1) {
        v2 = a1 + (int64_t)*(int32_u *)(g_14670ec90 + (v1 << 2)) * 40 + 136;
    } else {
        v2 = (struct s_14206a080_32 *)&g_14ab6c948;
    }
    v3 = (struct s_145315c50_0 *)v2->f0x8_64;
    if ((uint8_t)sub_145315c50(v3) == 0) {
        return;
    }
    if (a2 > 17 || !(((uint32_t)0x3c003 >> (a2 & 0x1f)) & 1)) {
        v4 = *(uint128_u *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14abb6900);
        *(uint64_u *)local_2c0 = 2;
        *(uint64_u *)&local_2c0[40] = 0x100000012;
        *(uint128_u *)&local_2c0[384] = v4;
        *(uint128_u *)&local_2c0[48] = v4;
    } else {
        v5 = *(uint128_u *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14abb6900);
        *(uint64_u *)local_2c0 = 0x100000002;
        *(uint128_u *)&local_2c0[8] = v5;
        *(uint128_u *)&local_2c0[344] = v5;
        *(uint64_u *)&local_2c0[40] = 18;
    }
    sub_1411375d0(a1, local_2c0, a3);
    return;
}
