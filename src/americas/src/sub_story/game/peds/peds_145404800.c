#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145404800.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5ce0.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"

void sub_145404800(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    if (*(uint32_u *)&g_14a9f3eec == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef44;
    v2 = 0;
    do {
        if (((uint8_t)(v1 ^ (uint32_t)v2) & 1) == 0) {
            sub_145404a00(*(uint64_u *)(*(uint64_u *)&g_14a9f3ef0 + (v2 << 3)), a1);
        }
        sub_145404860(*(uint64_u *)(*(uint64_u *)&g_14a9f3ef0 + (v2 << 3)));
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)&g_14a9f3eec);
    return;
}

void sub_145404860(struct s_145404860_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_145404860_32 *v4;
    void *v5;
    uint128_t v6, v7;
    uint64_t local_30;
    uint32_t local_24;
    uint64_t local_20;

    sub_144d9d8a0(a1->f0xe6_16, &local_24);
    v1 = local_24;
    if (v1 > 30) {
        return;
    }
    v2 = a1->f0xe4_32;
    local_20 = 0;
    local_30 = 0;
    sub_145404970(v2, &local_20, &local_30);
    v3 = local_20;
    if (v3 == 0 || local_30 == 0) {
        return;
    }
    v4 = (struct s_145404860_32 *)sub_145404960(v3);
    if (v4 == NULL || v4->f0x14_32 <= v1) {
        return;
    }
    v5 = (void *)v4 + (uint64_t)v1 * 192;
    sub_144ed62f0(a1, 0x3363fd06, *(uint32_u *)(v5 + 200));
    ((uint64_t (*)(FD_ANYARGS))sub_144ed62f0)(a1, 0xe2d30f1, *(uint32_u *)(v5 + 204),   &v6);
    sub_144ed62f0(a1, 0x2fd9cbf1, insert128(v6, as_u32((float)*(int32_u *)(v5 + 212)), 0, 32));
    if ((*(uint32_u *)(v5 + 208) & 0xfffffffe) == 2) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
    sub_144ed62f0(a1, 0x108e1007, v7);
    return;
}

uint64_t sub_145404960(void *a1)
{
    return sub_140890a10(a1);
}
