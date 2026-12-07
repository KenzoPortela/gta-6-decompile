#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572aa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"

void sub_14572aa50(struct class_1466a7c90 *a1, struct s_14572aa50_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v8;
    uint128_t v3;
    float v6;
    void *v7;
    uint8_t local_58[29];

    v1 = a2->f0x9c_32;
    v2 = sub_144ec2d10(v1);
    if (v2 == 0) {
        return;
    }
    if (a1->f0x2b8_f32 > 0.0f) {
        return;
    }
    v3 = sub_14505a210(sub_144eb3750(v1), a2);
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = (float)(int32_t)((uint32_t)v5 & 0x7fff) * 1.8311106e-5f;
    if (!(as_f32((uint32_t)v3) > v6)) {
        return;
    }
    v7 = (void *)(v2 + 120);
    *(uint128_u *)&local_58[13] = 0;
    *(uint128_t *)local_58 = 0;
    sub_14515da50(v7, local_58);
    if (!(0.19800001f >= v6)) {
        if (!(0.40200004f >= v6)) {
            v8 = 0xbeb333333f19999a;
        } else {
            v8 = 0xbe99999a3ecccccd;
        }
    } else {
        v8 = 0xbe4ccccd00000000;
    }
    *(uint64_u *)local_58 = v8;
    sub_1410488a0(v7, local_58);
    a1->f0x275_8 = a1->f0x275_8 | 0x10;
    a1->f0x2c0_32 = *(uint32_u *)&g_14abbef40;
    return;
}
