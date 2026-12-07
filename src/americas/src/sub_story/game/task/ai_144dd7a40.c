#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd7a40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

float sub_144dd7a40(void *a1, struct s_144dd7a40_1 *a2)
{
    struct s_144dd7a40_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0.0f;
    }
    v1 = (struct s_144dd7a40_32 *)sub_144dd7ad0(a2->f0x8_64);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450bb240(v1->f0x0_64, v1->f0x14_32) == 0) {
            v2 = 0;
        } else {
            local_38 = *(uint128_t *)a1;
            if ((uint8_t)sub_1450b8cf0(a2, &local_38) == 0) {
                v2 = 0;
            } else {
                local_48 = *(uint128_t *)a1;
                v3 = sub_1450c6e10(a2, &local_48);
                v2 = as_u32(as_f32((uint32_t)v3) * a2->f0xdc_f32);
            }
        }
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

void *sub_144dd7ad0(struct s_144dd7ad0_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || (a1->f0x98_8 & 1) == 0), 1)) {
        return NULL;
    }
    return (void *)a1 + 96;
}
