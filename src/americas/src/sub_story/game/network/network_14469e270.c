#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14469e270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_14469e270(struct class_146660a50 *a1, struct s_14469e270_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_14469e270_32 *v3;
    void *v6;
    uint64_t v7;
    struct s_141710870_0 *v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x33c_8 & 0x40) == 0) {
        return;
    }
    v1 = a1->f0x240_32;
    if ((uint8_t)sub_14501bbd0(v1, a1->f0x290_8) == 0) {
        return;
    }
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = v2 * v3->f0x8_32;
            v8 = (struct s_141710870_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v8 != NULL) {
                local_38 = *(uint128_t *)(v6 + v7 + 112);
                sub_144dc3790(&local_38, &local_28);
                local_48 = local_28;
                sub_141710870(v8, &local_48, 1);
            }
        }
    }
    return;
}
