#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf96d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_142cf96d0(struct s_142cf96d0_0 *a1)
{
    if (!(as_f32((uint32_t)sub_142cf9720(a1->f0x58_64)) >= 0.0f)) {
        sub_142cf97a0(a1->f0x58_64);
    }
    return;
}

float sub_142cf9720(void *a1)
{
    uint32_t v1;
    struct s_142cf9720_32 *v2;
    struct s_142cf9720_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        local_38 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_142cf9720_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v3 = (struct s_142cf9720_33 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 116);
            if (v3 == NULL) {
                v1 = 0xbf800000;
            } else {
                v1 = v3->f0x24_32;
            }
        }
    }
    return as_f32(v1);
}

void sub_142cf97a0(void *a1)
{
    struct s_142cf97a0_32 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 != NULL) {
        local_38 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_38, local_28);
        v1 = (struct s_142cf97a0_32 *)sub_1412fd750(local_28, 116);
        if (v1 != NULL) {
            (void)(sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 116) == 0);
        }
    }
    return;
}
