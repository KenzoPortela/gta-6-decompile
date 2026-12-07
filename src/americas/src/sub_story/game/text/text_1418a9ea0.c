#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a9ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd860.h"

int32_t sub_1418a9ea0(struct s_1418a9ea0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3, v6, v7;
    struct s_1418a9ea0_34 *v4;
    struct s_1418a9ea0_33 *v5;
    struct s_1418a9ea0_35 *v8;

    v1 = sub_1406618e0(*(uint32_u *)(a1->f0x150_64 + 12), 11);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x100_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1418a9ea0_34 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = (struct s_1418a9ea0_35 *)sub_1405e46f0(a1->f0x118_32);
    if (((v8 == NULL) | (v4 == NULL)) == 0) {
        if ((uint8_t)sub_1418a9f50(v8->f0x9c_32, v4->f0x9c_32) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_1418a9f50(uint32_t a1, uint32_t a2)
{
    struct s_1418a9f50_32 *v1;
    uint64_t v2;
    struct s_1418a9f50_33 *v3;
    uint32_t local_1c;

    if ((uint8_t)sub_144e23920(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e71090(a1) == 0) {
        v1 = (struct s_1418a9f50_32 *)sub_144f68b80(a2);
        if (v1 != NULL) {
            v2 = sub_1456dd860(a1);
            sub_140019da0(v1->f0xcc00_32, &local_1c);
            v3 = (struct s_1418a9f50_33 *)sub_140081740(v1, local_1c);
            if ((int32_t)v2 >= 1) {
                if ((int32_t)v2 < (int32_t)v3->f0x1cc_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
