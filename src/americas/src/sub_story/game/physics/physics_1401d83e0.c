#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d83e0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1401287a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145097530.h"
#include "americas/src/sub_story/game/network/network_145097560.h"

void sub_1401d83e0(void)
{
    uint64_t v1, v2;

    v1 = sub_1401d8430();
    v2 = sub_1401d8420();
    *(float_u *)&g_149df79e4 = (float)(int64_t)(uint64_t)((uint32_t)sub_140128800() + (uint32_t)v2) / (float)(int64_t)(uint64_t)(uint32_t)v1;
    return;
}

int32_t sub_1401d8420(void)
{
    return sub_140128840();
}

uint64_t sub_1401d8430(void)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1401d8470)(  &v1);
    return sub_1401d8450(v1);
}

uint64_t sub_1401d8450(float a1)
{
    return sub_1401d84d0(insert128(0x3f800000, as_u32(1.0f - a1), 0, 32), 0x9600000);
}

void sub_1401d8470(void)
{
    struct s_1401d8470_32 *v1;
    struct s_1401d8470_33 *v2;
    float v3;
    bool v4;

    v1 = (struct s_1401d8470_32 *)sub_144f93de0(134);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401d8470_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 134);
    if (v2 != NULL) {
        v3 = v2->f0x8_f32;
        v4 = f32_unordered(v3, 0.5f);
    }
    return;
}

uint64_t sub_1401d84d0(float a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)sub_145097560());
    v2 = (uint32_t)sub_1401d8550();
    return ((uint32_t)f32_to_i64_trunc(((float)(int32_t)((v1 < v2 ? 0 : v1 - v2) >> 20) + 0.5f) * as_f32((uint32_t)~(int32_t)-(int32_t)(a1 < 0.0f) & as_u32(f32_min_x86(1.0f, a1)))) << 20) + a2;
}

uint32_t sub_1401d8550(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149265358;
    v2 = (uint32_t)sub_1401d8570();
    return v1 < v2 ? v1 : v2;
}

uint64_t sub_1401d8570(void)
{
    uint64_t v1;

    v1 = (uint32_t)sub_145097530();
    return (uint32_t)(v1 + f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)sub_145097560()) + 0x9600000);
}
