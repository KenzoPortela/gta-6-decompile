#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/task/ai_14067e870.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/animation/animation_1407ccbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143819af0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_1407cca10(struct s_1407cca10_0 *a1)
{
    struct s_1450718c0_0 *v1;
    struct s_1407ccb30_1 *v2;
    void *v3, *v4;
    struct s_1407cca10_32 *v5;
    uint64_t v6;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1450718c0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407ccb30_1 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1 + 24;
    sub_1404610e0(v3, 200);
    v4 = (void *)a1 + 36;
    sub_140019da0(a1->f0x28_32, &local_2c);
    v5 = (struct s_1407cca10_32 *)sub_1407ccbd0(local_2c);
    if (v5 != NULL) {
        if (v5->f0xc_32 == 0) {
            v6 = 203;
        } else {
            sub_140019da0(a1->f0x1c_32, &local_30);
            v6 = 202 - (uint32_t)(local_30 == 0);
        }
        sub_1404610e0(v4, v6);
    }
    sub_1407ccb30(v3, v2);
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x20_8) != 0) {
        sub_140019da0(a1->f0x1c_32, &local_34);
        sub_143819af0(a1, local_34, 0xffffffff);
    }
    sub_1407ccb30(v4, v2);
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2c_8) != 0) {
        sub_140019da0(a1->f0x28_32, &local_34);
        sub_143819af0(a1, local_34, 0xffffffff); return;
    }
    return;
}

void sub_1407ccb30(struct s_1407ccb30_0 *a1, struct s_1407ccb30_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2 + ((int64_t)v1 << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_18, *(uint16_u *)(v2 + 0x2a50), *(uint8_t *)(v2 + 0x2a52));
        v3 = sub_1407ccb90(local_18);
    } else {
        v3 = 0;
    }
    a1->f0x8_8 = v3;
    return;
}
