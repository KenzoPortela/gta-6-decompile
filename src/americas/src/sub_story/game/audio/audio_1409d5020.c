#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c08910.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int32_t sub_1409d5020(struct s_1409d5020_0 *a1, uint128_t a2)
{
    struct s_144fb8950_0 *v1;
    uint64_t v2;
    bool v3;
    float v4, v5;
    uint8_t local_88[83];

    *(uint32_u *)&local_88[16] = 4;
    *(uint32_u *)&local_88[36] = 4;
    *(uint32_u *)&local_88[56] = 4;
    *(uint32_u *)&local_88[76] = 4;
    *(uint128_t *)local_88 = 0;
    *(uint128_u *)&local_88[20] = 0;
    *(uint128_u *)&local_88[40] = 0;
    *(uint128_u *)&local_88[60] = 0;
    *(uint16_u *)&local_88[80] = 0;
    *(uint8_t *)&local_88[82] = 1;
    sub_140030310(a1, local_88);
    if (1.1920929e-7f >= as_f32(*(uint32_u *)&local_88[28] & 0x7fffffff)) {
        if (1.1920929e-7f >= as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_88[20] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 0;
        }
    }
    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = sub_141c08c70(local_88, a2);
        return v2;
    }
    if ((uint8_t)sub_144fb8930(v1) == 0) {
        v2 = sub_141c08c70(local_88, a2);
        return v2;
    }
    if (*(uint8_t *)&local_88[81] != 1) {
        v3 = *(uint8_t *)&local_88[80] != 0;
        if (v3) {
            v4 = *(float_u *)local_88;
        } else {
            v4 = 0.0f;
        }
        v5 = *(float_u *)(v3 ? (uint64_t)&local_88[8] : (uint64_t)&local_88[24]);
    } else {
        v4 = *(float_u *)&local_88[40];
        v5 = *(float_u *)&local_88[48];
    }
    return (uint64_t)(!(as_f32((uint32_t)a2) > v5) ? (uint32_t)(as_f32((uint32_t)a2) > v4) : 3);
}
