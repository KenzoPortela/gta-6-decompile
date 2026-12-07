#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint64_t sub_145765350(struct s_145765350_0 *a1, uint128_t a2, float a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v4, v6;
    struct s_145765350_33 *v2;
    uint8_t v3;
    struct s_145765350_34 *v5;
    uint8_t local_148[239];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144eacc20(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = (struct s_145765350_33 *)sub_140529da0(v1);
    if (v2 != NULL) {
        if ((uint32_t)sub_145765480(v2->f0x48_32) - 0x3a98 > 0xffffc568) {
            return 0;
        }
    }
    v3 = a6;
    sub_140d92eb0(local_148, a5, 2);
    *(uint8_t *)&local_148[81] = 1;
    *(uint32_u *)&local_148[100] = a2;
    v4 = *(uint32_u *)&local_148[120];
    *(uint32_u *)&local_148[120] = v4 | 0x10;
    *(uint8_t *)&local_148[238] = v3;
    if (a4 != 0) {
        *(uint32_u *)&local_148[120] = v4 | 0x90;
    }
    v5 = (struct s_145765350_34 *)sub_140d93a80(a1, local_148);
    if ((!(a3 > 0.0f) | (v5 == NULL)) != 0) {
        return (uint64_t)v5;
    }
    v6 = f32_to_i32_trunc(a3) * 1000;
    v5->f0x2e4_32 = *(uint32_u *)&g_14abbef40 + v6;
    v5->f0x2e8_32 = v6;
    return (uint64_t)v5;
}

int32_t sub_145765480(uint32_t a1)
{
    if (a1 != 0) {
        return sub_144dc06c0(a1);
    }
    return 0;
}
