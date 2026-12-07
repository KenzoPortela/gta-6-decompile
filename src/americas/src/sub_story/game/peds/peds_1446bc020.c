#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bc020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int8_t sub_1446bc020(struct class_1466652d0 *a1, uint8_t a2, struct s_1446bc020_2 *a3)
{
    uint32_t v1;
    struct s_1446bc020_32 *v2;
    struct s_1446bc0e0_0 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = a1->f0x1bc_32;
    if ((v1 >> 26) & 1) {
        if (a2 != 0) {
            sub_1446bc0e0(a1->f0x10_64);
            return 1;
        }
    } else {
        if (!((v1 >> 25) & 1)) {
            return 0;
        }
        v2 = (struct s_1446bc020_32 *)sub_1411d14d0(a1->f0x140_32);
        if (((v2 == NULL) | a2) == 0) {
            v3 = (struct s_1446bc0e0_0 *)a1->f0x10_64;
            v4 = sub_1450e1ce0(v2->f0x9c_32, v3, 0, 1, 0);
            if ((uint8_t)sub_14056ab60(v2, (uint32_t)v4) == 0) {
                v5 = 0;
            } else {
                v5 = (uint8_t)sub_14056a6a0(v3, v2, (uint32_t)v4);
            }
        } else {
            v5 = 0;
        }
        if ((v5 | a2) == 1) {
            a3->f0x38_8 = a3->f0x38_8 | 4;
        }
    }
    return 0;
}

void sub_1446bc0e0(struct s_1446bc0e0_0 *a1)
{
    uint32_t v1;
    struct s_1416a3ba0_0 *v2;
    uint128_t v3;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[57];

    sub_145404590(a1->f0x9c_32, local_88);
    if (*(float_u *)&local_88[8] > 0.0f) {
        *(uint32_u *)&local_88[8] = 0;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    v1 = *(uint32_u *)&local_68[8];
    v2 = (struct s_1416a3ba0_0 *)sub_1405295a0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint128_t *)local_88;
        *(uint64_u *)&local_68[48] = 0;
        *(uint8_t *)&local_68[56] = 1;
        *(uint128_t *)local_68 = v3;
        *(uint64_u *)&local_68[16] = 0xbf800000;
        *(uint32_u *)&local_68[24] = v1;
        *(uint64_u *)&local_68[28] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_68[36] = 0;
        *(uint32_u *)&local_68[44] = 0;
        sub_1416a3ba0(v2, local_68);
    }
    return;
}
