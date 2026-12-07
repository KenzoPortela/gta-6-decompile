#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f5b00.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

void sub_1401f5b00(struct s_1401f5b50_0 *a1, struct s_1401f5b50_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (a4 & 2) >> 1;
    local_48 = *(uint128_t *)a3;
    sub_144dc3790(&local_48, local_38);
    sub_1401f5b50(a1, a2, local_38, v1);
    return;
}

void sub_1401f5b50(struct s_1401f5b50_0 *a1, struct s_1401f5b50_1 *a2, void *a3, uint8_t a4)
{
    struct s_1401f5b50_32 *v1;
    uint64_t v2;
    struct s_1401f5b50_33 *v3;
    struct s_141a52fe0_3 *v4;
    struct s_141a52fe0_1 *v5;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1401f5b50_32 *)sub_1451e6790(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14146d8a0(v1->f0x10_64, local_48);
    v2 = sub_1452f70d0(*(uint32_u *)local_48, *(uint32_u *)&local_48[4], 0, 0);
    if ((uint8_t)sub_1401f5c50((uint32_t)v2) == 0) {
        return;
    }
    v3 = (struct s_1401f5b50_33 *)sub_145162130(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = (struct s_141a52fe0_3 *)sub_14146d7d0(v1->f0x10_64);
        local_68 = *(uint128_t *)a3;
        v5 = NULL;
    } else {
        v5 = (struct s_141a52fe0_1 *)sub_141a529a0(v3->f0x2c_32, v3->f0x30_64, a2->f0x110_32);
        v4 = (struct s_141a52fe0_3 *)sub_14146d7d0(v1->f0x10_64);
        if (v5 == NULL) {
            local_68 = *(uint128_t *)a3;
            v5 = NULL;
        } else {
            local_58 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_58, &local_68);
        }
    }
    sub_141a52fe0(&local_68, v5, a2, v4, a4);
    return;
}

int8_t sub_1401f5c50(uint32_t a1)
{
    return a1 - 2 < 5;
}
