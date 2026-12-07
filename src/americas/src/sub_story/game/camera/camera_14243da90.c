#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243da90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t sub_14243da90(struct class_1461dcdf0 *a1)
{
    int32_t v1;

    v1 = f32_to_i64_trunc(*(float_u *)((void *)a1 + ((uint64_t)a1->f0xb584_8 << 2) + 0xb578) + *(float_u *)((void *)a1 + ((uint64_t)a1->f0xb5b4_8 << 2) + 0xb5a8));
    return (uint32_t)((int32_t)a1->f0xcca0_32 > v1 ? v1 : -1);
}

int32_t sub_14243dad0(struct class_1461dcdf0 *a1, struct s_1404cbf30_1 *a2, struct s_14243dad0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = sub_14243da90(a1);
    local_7c = 0x3f800000;
    if ((int32_t)v1 < 0) {
        v2 = 1;
    } else {
        v3 = a3->f0x0_32;
        local_78 = a3->f0x4_64;
        v4 = (uint8_t)sub_144e3bf50(v3, &local_78, 0.1f);
        sub_144f93c60(local_48);
        local_58 = *(uint128_t *)a3;
        sub_1404cbf30(a1, a2, &local_58, local_48, &local_7c);
        local_68 = *(uint128_t *)a3;
        sub_1404cbe00(a1, v4, &local_68, local_48, &local_7c);
        v2 = (int32_t)sub_14243dbb0((void *)a1 + 0xc520, local_7c) < (int32_t)v1;
    }
    return v2;
}

int32_t sub_14243dbb0(void *a1, float a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1 + 1920);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1;
    v3 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
    while (!(a2 > *(float_u *)(v2 + 4))) {
        if (v3 == 20) {
            return 0xffffffff;
        }
        v2 = v2 + 20;
        v3 = v3 - 20;
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a1) >> 2) * 0xcccccccd;
}
