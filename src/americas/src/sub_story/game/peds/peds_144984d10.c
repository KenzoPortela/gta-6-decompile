#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144984d10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/audio/audio_140e614e0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbe10.h"
#include "americas/src/sub_story/game/physics/physics_144817570.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

void sub_144984d10(struct s_144984d10_0 *a1, struct s_140e614e0_0 *a2, void *a3, void *a4)
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    sub_14042f410(a1->f0x50_64, *(uint32_u *)a3, &local_38);
    local_48 = *(uint128_t *)a4;
    sub_140e614e0(a2, *(uint32_u *)a3, &local_48);
    local_58 = *(uint128_t *)a4;
    sub_144984e60(a1->f0x50_64, *(uint32_u *)a3, &local_58);
    return;
}

void sub_144984d80(struct s_144984d80_0 *a1, struct s_144817570_0 *a2, void *a3, void *a4)
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    sub_142bcbe10(a1->f0x50_64, *(uint32_u *)a3, &local_38);
    local_48 = *(uint128_t *)a4;
    sub_144817570(a2, *(uint32_u *)a3, &local_48);
    local_58 = *(uint128_t *)a4;
    sub_144984e40(a1->f0x50_64, *(uint32_u *)a3, &local_58);
    return;
}

void sub_144984df0(struct s_144984df0_0 *a1, struct s_145403d10_0 *a2, void *a3, uint8_t a4)
{
    sub_14025cea0(a1->f0x50_64, *(uint32_u *)a3, a4);
    sub_145403d10(a2, *(uint32_u *)a3, (float)(int32_t)(uint32_t)a4);
    sub_1407f8040(a1->f0x50_64, *(uint32_u *)a3, a4); return;
}

void sub_144984e40(struct class_14633aab0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_142bcbe10(a1, a2, &local_18);
    return;
}

void sub_144984e60(struct class_14633aab0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_14042f410(a1, a2, &local_18);
    return;
}
