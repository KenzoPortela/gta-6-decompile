#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/script/script_14085a420.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

int32_t sub_1456dc830(struct s_1456dc830_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v8;
    uint64_t v2;
    struct s_1456dc830_32 *v3;
    uint128_t v5, v6, v9, v10;
    v256_t v7, v11;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[64];

    sub_1453f82d0(a1, 0, 1, (a4 & 0xffffffffffffff00) | 1);
    local_9c = 0;
    v1 = a1->f0x9c_32;
    local_98 = *(uint128_t *)((void *)a1 + 112);
    v2 = sub_140786d20(&local_98, v1, &local_9c);
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_1456dc830_32 *)sub_1456dc9b0(a1->f0x9c_32);
        if (v3 == NULL) {
            v4 = *(uint32_u *)&g_14abbef4c;
            ((void (*)(FD_ANYARGS))sub_140786ce0)(a1->f0x20_64,   &v5);
            ((void (*)(FD_ANYARGS))sub_140786ca0)(a1->f0x20_64,   &v6);
            sub_14085a420(local_88, a1, 0, local_9c, (uint32_t)v6, (uint32_t)v5, v4, 0x3f800000);
            v7 = *(v256_u *)local_88;
            *(v256_u *)(a2 + 32) = *(v256_u *)&local_88[32];
            *(v256_u *)a2 = v7;
        } else {
            v3->f0x16c_8 = 1;
            v8 = *(uint32_u *)&g_14abbef4c;
            ((void (*)(FD_ANYARGS))sub_140786ce0)(a1->f0x20_64,   &v9);
            ((void (*)(FD_ANYARGS))sub_140786ca0)(a1->f0x20_64,   &v10);
            sub_14085a420(local_88, a1, v3, local_9c, (uint32_t)v10, (uint32_t)v9, v8, 0x3f800000);
            v11 = *(v256_u *)local_88;
            *(v256_u *)(a2 + 32) = *(v256_u *)&local_88[32];
            *(v256_u *)a2 = v11;
            v3->f0x16c_8 = 0;
        }
    }
    return v2;
}

void *sub_1456dc9b0(uint32_t a1)
{
    struct s_1456dc9b0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_1456dc9b0_32 *)sub_144dd0a10(a1);
    if (v1 != NULL && v1->f0x1580_8 == 1) {
        v2 = (void *)v1 + 208;
    } else {
        v3 = sub_144f80af0(a1);
        v2 = (void *)(v3 == 0 ? v3 : v3 + 1952);
    }
    return v2;
}
