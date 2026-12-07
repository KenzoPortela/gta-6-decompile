#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1c4e0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_140b60a80.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_143c2b620.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6da0.h"

int32_t sub_144c1c4e0(struct s_140b60a80_1 *a1, uint32_t a2)
{
    struct s_14323eb60_0 *v1;
    struct s_144c1c4e0_32 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_143240110_0 *v4;
    struct s_144c1c4e0_33 *v8;
    uint64_t v9;
    uint8_t local_a1;
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[21];
    uint8_t local_48[16];

    *(uint32_u *)local_a0 = 0xffffffff;
    *(uint128_u *)&local_a0[4] = 0;
    *(uint32_u *)&local_a0[20] = 0;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint128_t *)local_78 = 0;
    sub_141b6bad0(local_68);
    *(uint8_t *)&local_68[20] = 0;
    local_a1 = 1;
    v1 = (struct s_14323eb60_0 *)sub_141cd6820();
    sub_140b60a80(local_48, a1);
    v2 = (struct s_144c1c4e0_32 *)sub_14323eb60(v1, local_48, &local_a1);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 3;
    if (v2 == NULL) {
        sub_145bb6da0(local_a0);
        return v3;
    }
    if ((uint8_t)sub_14323d750(v2->f0x28_64, v2->f0x30_16, local_a0, local_78) == 0) {
        sub_145bb6da0(local_a0);
        return v3;
    }
    v4 = (struct s_143240110_0 *)sub_141cd6820();
    if ((uint8_t)sub_143240180(v4, v2, local_a1) == 0) {
        sub_145bb6da0(local_a0);
        return v3;
    }
    v5 = *(uint32_u *)local_a0;
    v6 = *(uint32_u *)&local_78[8];
    if ((~v5 | v6) == 0) {
        sub_145bb6da0(local_a0);
        return v3;
    }
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = *(ptr_u *)&g_14aae3b70;
        v9 = sub_142afe9e0(v8->f0x24_32, v8->f0x28_64, v6, a2);
        if ((uint8_t)v9 != 0) {
            v3 = v9;
            sub_145bb6da0(local_a0);
            return v3;
        }
        v7 = *(uint32_u *)local_a0;
    }
    if (v7 == -1) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1429314e0(local_a0, a2);
    }
    sub_145bb6da0(local_a0);
    return v3;
}
