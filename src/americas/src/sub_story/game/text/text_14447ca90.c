#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14447ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/streaming/streaming_143334dc0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_14447ca90(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1;
    struct s_14447ca90_32 *v2;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_14447ca90_32 *)sub_14526e340(local_48);
        if (v2 != NULL) {
            if ((uint8_t)sub_144e72530(v2->f0x9c_32) != 0) {
                local_38 = *(uint128_u *)a2;
                sub_14332b840(&local_4c, v2);
                sub_14447cb40(local_4c, &local_38, a3, a4);
            }
        }
    }
    return;
}

void sub_14447cb40(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1;
    struct s_14447cb40_32 *v2;
    struct s_14447cb40_33 *v3;
    uint32_t v4, v5, v9;
    struct s_14447cb40_34 *v6;
    struct s_144fdec90_0 *v7;
    struct s_14447cb40_35 *v8;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_u *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_14447cb40_32 *)sub_14526e340(local_48);
            if (v2 != NULL) {
                v3 = (struct s_14447cb40_33 *)v2->f0x20_64;
                if (v3 != NULL) {
                    v4 = v3->f0x21c_32;
                    if (v4 != 0) {
                        v5 = v4;
                        goto L_b9;
                    }
                }
            }
        }
    }
    local_38 = *(uint128_u *)a2;
    v6 = (struct s_14447cb40_34 *)sub_140445600(&local_38);
    if (v6 == NULL) {
        v5 = 0xd1164ed2;
    } else {
        v7 = (struct s_144fdec90_0 *)v6->f0x38_64;
        v8 = (struct s_14447cb40_35 *)sub_144fdec90(v7);
        if (v8 == NULL) {
            v5 = 0xd1164ed2;
        } else if (v8->f0x20_64 == 0) {
            v5 = 0xd1164ed2;
        } else {
            v9 = *(uint32_u *)(*(uint64_u *)(sub_144fdec90(v7) + 32) + 540);
            v5 = v9 != 0 ? v9 : 0xd1164ed2;
        }
    }
L_b9:
    sub_1403df4b0(local_48, a1);
    sub_143334dc0(local_48, a3, v5, a4);
    return;
}

void sub_14447cc30(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint32_t local_3c;
    uint128_t local_38;

    sub_14332b970(sub_140203e00() + 512, &local_3c, a1);
    v1 = local_3c;
    local_38 = *(uint128_u *)a2;
    sub_14447cb40(v1, &local_38, a3, a4);
    return;
}
