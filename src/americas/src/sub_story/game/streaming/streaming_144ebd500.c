#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebd500.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/system/system_140673090.h"
#include "americas/src/sub_story/game/audio/audio_144ead270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37b0.h"

uint64_t sub_144ebd500(struct s_144ebd560_0 *a1, struct s_140673090_2 *a2, uint128_t a3, uint8_t a4)
{
    int64_t v1;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_144ebd560(a1, a2, a3);
    }
    return sub_144ebd530((void *)a1 + 912, v1);
}

uint64_t sub_144ebd530(struct s_144ebd530_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)((void *)a1 + ((int64_t)*(int32_u *)&g_146dcc3a0 << 2) + 8);
    v2 = ((int64_t)*(int32_u *)&g_146dcc3a4 << 2) + (uint64_t)g_146dcc3a8;
    v3 = atomic_add32(v2, v1);
    a1->f0x18_32 = a2;
    return (uint64_t)&g_146dcc388;
}

int32_t sub_144ebd560(struct s_144ebd560_0 *a1, struct s_140673090_2 *a2, uint128_t a3)
{
    bool v1;
    struct s_144ebd560_33 *v2;
    uint32_t v3, v5, v6, v10;
    struct s_144ebd560_34 *v4;
    int32_t v7, v8, v9;

    v1 = *(uint8_t *)(a1->f0x90_64 + 1041) == 2;
    if (__builtin_expect(!!((a1->f0x74_8 & 1) == 0), 1)) {
        return (uint32_t)v1;
    }
    v2 = (struct s_144ebd560_33 *)sub_144fd37b0(a1);
    v3 = v2->f0x0_64;
    v4 = *(ptr_u *)&g_14a943760;
    v5 = -(int32_t)((v3 & 2) == 0) | v2->f0x90_32;
    if (((uint8_t)v3 & 0x40) == 0) {
        v6 = 0;
    } else {
        v6 = v2->f0xe0_32;
    }
    sub_140673090(a1, (void *)a1 + 940, a2, a3, v4->f0x29530_32, v5, v6);
    v7 = a1->f0x3ac_32;
    v8 = a1->f0x3b0_32;
    if (__builtin_expect(!!(v8 > 0), 0)) {
        v9 = v7 >= v8 ? v8 : v7;
        a1->f0x3ac_32 = v9;
        v10 = v9;
    } else {
        v10 = v7;
    }
    return v1 + v10;
}
