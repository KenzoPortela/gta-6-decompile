#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e6eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc800.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/camera/camera_1440e70a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1440e6eb0(struct class_1465a60d0 *a1, struct s_1440e6eb0_1 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4, v7;
    struct s_1440e6eb0_34 *v5;
    uint32_t v6;
    uint32_t local_5c;
    uint32_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_141953890(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = (void *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            sub_141953850(a1, &local_58, a2);
            VCALL(v1, 137)(v1, &local_58);
        }
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 496), local_38);
        v3 = v_fmul32x4(v2, v2);
        if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            v4 = sub_144fa1860(a2->f0x9c_32) + 3676;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x10;
        }
        v5 = (struct s_1440e6eb0_34 *)sub_144fdf400(a2->f0x9c_32);
        if (v5 != NULL) {
            if ((int32_t)sub_1406d87b0(v5->f0x6080_16) >= 90) {
                if ((uint8_t)sub_1440e70a0(a1->f0x10_64, a1->f0x240_32) != 0) {
                    sub_14546c910(a1, 4);
                    v6 = 0;
                    sub_144ecf9b0();
                    return v6;
                }
                local_58 = 90;
                local_5c = (int32_t)(a1->f0xd0_32 << 21) >> 21;
                sub_1434763f0(a2, &local_5c, &local_58);
            }
        }
        if ((a1->f0xca_8 & 1) != 0) {
            if (a1->f0x2c0_8 >= 3) {
                a1->f0x2d0_8 = 1;
                v6 = 1;
                sub_144ecf9b0();
                return v6;
            }
            if ((uint8_t)sub_141bfc800(a1) != 0) {
                sub_14546c910(a1, 4);
                v6 = 0;
                sub_144ecf9b0();
                return v6;
            }
            a1->f0x2c0_8 = a1->f0x2c0_8 + 1;
        } else {
            if ((uint8_t)sub_141953900(a1) != 0) {
                a1->f0x2f1_8 = 1;
            }
            if ((uint8_t)sub_141953d70(a1, a2) == 0) {
                v7 = sub_144fa1860(a2->f0x9c_32) + 3694;
                *(uint8_t *)v7 = *(uint8_t *)v7 | 0x80;
                v6 = 0;
                sub_144ecf9b0();
                return v6;
            }
        }
        sub_14546c910(a1, 0);
        v6 = 0;
        sub_144ecf9b0();
        return v6;
    }
    sub_14546c910(a1, 4);
    v6 = 0;
    sub_144ecf9b0();
    return v6;
}
