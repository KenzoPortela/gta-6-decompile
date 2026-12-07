#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141669ed0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"

void sub_141669ed0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4;
    struct class_14651ccc0 *v2;
    struct class_14651ccc0 *v3;
    uint32_t v5;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = (struct class_14651ccc0 *)a6;
    v3 = (struct class_14651ccc0 *)a5;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
    local_68 = v1;
    sub_144f20ec0(a4, &local_90, 1, v2);
    v5 = (uint32_t)(uint16_t)v4 | 0x10000;
    sub_14026e850(&local_58, v2, local_90, &local_68, v5);
    local_88 = *(uint128_t *)a2;
    sub_144f20ec0(a4, &local_98, 0, v3);
    sub_14026e850(&local_78, v3, local_98, &local_88, v5);
    *(uint128_t *)a1 = v_fsub32x4(local_78, local_58);
    return;
}
