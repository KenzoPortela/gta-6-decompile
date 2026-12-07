#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb3ab0.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e070.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e0b0.h"
#include "americas/src/sub_story/game/physics/physics_14010e170.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/system/system_1452234f0.h"

void sub_144fb3ab0(struct s_144da9f80_0 *a1)
{
    sub_144da9ec0(a1);
    sub_144fb3ad0(a1); return;
}

void sub_144fb3ad0(struct s_144fb3ad0_0 *a1)
{
    struct s_14010e170_2 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    struct s_14010e250_0 *v5;
    uint128_t local_28;
    uint8_t local_18[8];

    v1 = (struct s_14010e170_2 *)sub_144fb3b70((void *)a1 + 0x12300);
    sub_14010e070(a1);
    v2 = *(uint32_u *)(a1->f0x12198_64 + 4);
    if (a1->f0x121a4_8 == 1) {
        v3 = (void *)a1 + 0x47160;
        v4 = a1->f0x12300_8;
        v5 = *(ptr_u *)&g_1475e7088;
        local_28 = *(uint128_t *)v3;
        sub_14010e250(v5, local_18, v2, v4, v1, g_1475df050 + ((uint64_t)v4 << 3), __unset(stack_38), __unset(stack_40));
        *(uint128_t *)v3 = 0;
        return;
    }
    sub_14010e170(*(uint64_u *)&g_1475e7088, v2, v1); return;
}

void *sub_144fb3b70(struct s_144fb3b70_0 *a1)
{
    struct s_144da9f80_1 *v1;

    sub_14010e0b0(a1);
    v1 = (struct s_144da9f80_1 *)a1->f0x88_64;
    if (v1 != NULL) {
        *(uint128_u *)&a1->f0x88_64 = 0;
        a1->f0x98_32 = 0;
        sub_144d9f4f0((uint64_t)a1 + 0xfffffffffffedd00, v1);
    }
    *(uint128_u *)((void *)a1 + 8) = 0;
    sub_144fb3be0(a1);
    *(uint128_u *)((void *)a1 + 88) = 0;
    return *(ptr_u *)((void *)a1 - 272);
}

void sub_144fb3be0(struct s_144fb3be0_0 *a1)
{
    struct s_144fb3be0_32 *v1;

    if (a1->f0x80_64 != 0) {
        v1 = (struct s_144fb3be0_32 *)sub_1452234f0(a1);
        v1->f0x0_8 = 1;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x28_8 = 0;
    }
    return;
}
