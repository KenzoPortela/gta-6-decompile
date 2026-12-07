#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c55060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

int8_t sub_143c55060(struct s_143c55060_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v7, v10;
    struct s_143c55060_33 *v5;
    uint128_t v6, v8;
    void *v9;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[28];
    uint8_t local_144[284];

    v1 = a1->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        if ((uint32_t)sub_1450e52e0(v2 + 16, 13) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = *(uint32_u *)(sub_144fab120(v3) + 344);
    if (v4 != 0) {
        if (60.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v4) * 0.001f) {
            return 0;
        }
    }
    local_188 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_188, &local_198);
    v5 = (struct s_143c55060_33 *)sub_145238e00(a1);
    if (v5 == NULL) {
        return 0;
    }
    memcpy(local_144, v5->f0x340_64, 284);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_144, 35,   &v6);
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_144f94120)(v3, 35);
    v8 = local_198;
    *(uint64_u *)&local_168[16] = 0;
    *(uint32_u *)&local_168[24] = 0xffffffff;
    *(uint64_u *)&local_168[8] = 0x20000000180;
    v9 = *(ptr_u *)&g_14ab7f678;
    *(uint64_u *)local_168 = v7;
    local_178 = v8;
    v10 = sub_14150d210(v9, &local_178, v6, local_168, 0xbf800000, 0);
    return v10 != 0;
}
