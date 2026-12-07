#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1404674d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"

int32_t sub_140bb6790(struct s_140bb6860_0 *a1, uint32_t a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    struct s_1404a78e0_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    sub_1452b3070(local_3c8);
    v1 = (struct s_1404a78e0_0 *)sub_140bb6860(a1, a2, a4);
    if (v1 == NULL) {
        v2 = (uint64_t)local_3c8;
    } else {
        if (a3 == NULL) {
            v3 = a4 == 0 ? (uint64_t)local_3c8 : a4;
            if ((*(uint8_t *)(v3 + 918) & 2) == 0) {
                v4 = v3 + 920;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
            }
        }
        v2 = a4 != 0 ? a4 : (uint64_t)local_3c8;
        sub_1404a78e0(v1, *(uint64_u *)(v2 + 688), (*(uint8_t *)(v2 + 918) & 8) >> 3, *(uint32_u *)(v2 + 672));
    }
    if (a3 != NULL) {
        sub_14513ccb0(a3, v1);
    }
    v5 = (v2 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_144de1380(local_4e);
    return v5;
}

void *sub_140bb6860(struct s_140bb6860_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1404a7ad0_0 *v2;
    uint64_t v3;
    uint8_t local_3c8[890];
    uint8_t local_4e[46];

    v1 = a1->f0xa4_8;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        if (v1 == 3) {
            if ((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0) {
                VCALL(a1, 27)(a1);
            }
        }
        if (a2 == 0xe38fcf16 || a1->f0xa0_16 == 0xffff) {
            v2 = NULL;
        } else {
            sub_1452b3070(local_3c8);
            v3 = a3 == 0 ? (uint64_t)local_3c8 : a3;
            v2 = (struct s_1404a7ad0_0 *)sub_140bb6920(a2, a1, v3);
            sub_1404a7ad0(v2, v3, a1->f0xac_8);
            sub_144de1380(local_4e);
        }
    }
    return (void *)v2;
}

uint64_t sub_140bb6920(uint32_t a1, struct s_14149e820_1 *a2, struct s_14149e820_2 *a3)
{
    uint32_t local_24;

    sub_145469660(sub_144ddb100(1), &local_24, a1);
    return sub_14149e820(local_24, a2, a3);
}
