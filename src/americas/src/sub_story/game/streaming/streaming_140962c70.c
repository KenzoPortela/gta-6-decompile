#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1409ac800.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"
#include "americas/src/sub_story/game/system/system_145125400.h"

int32_t sub_140962c70(struct s_140962c70_0 *a1)
{
    struct s_140962c70_32 *v1;

    v1 = (struct s_140962c70_32 *)sub_1450ade90(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140962ca0(v1->f0x8_64);
}

int8_t sub_140962ca0(uint64_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t local_28;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (sub_1401ee510(*(uint64_u *)&g_149dc5c30, v1) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_144e70fe0(v2);
    if ((uint8_t)v3 == 0) {
        v4 = sub_144e23940(v2);
        v3 = sub_145125400(v1, (uint32_t)v4);
        if ((uint8_t)v3 == 0) {
            local_28 = *(uint128_t *)(v1 + 112);
            v3 = sub_140962d10(&local_28);
            if ((uint8_t)v3 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_140962d10(void *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4;
    float v5;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        local_2c = 0x7f7fffff;
        v4 = *(uint128_t *)(v1 + 112);
        local_28 = v3;
        local_18 = v4;
        sub_1409ac970(&local_18, &local_28, &local_2c);
        v5 = *(float_u *)&g_14a951a40;
        v2 = v5 * v5 > as_f32(local_2c);
    }
    return v2;
}
