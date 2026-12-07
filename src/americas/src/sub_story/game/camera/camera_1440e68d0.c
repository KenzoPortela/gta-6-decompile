#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e68d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc800.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/camera/camera_1440e70a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1440e68d0(struct class_1465a60d0 *a1, struct s_1440e68d0_1 *a2)
{
    uint64_t v1, v4, v7, v13;
    void *v2;
    uint32_t v3, v8, v10, v11, v12;
    uint128_t v5, v6;
    struct s_1440e68d0_35 *v9;
    struct s_1440e68d0_36 *v14;
    uint32_t local_5c;
    uint32_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_141953890(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 4;
        sub_14546c910(a1, v1);
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        sub_141953850(a1, &local_58, a2);
        VCALL(v2, 137)(v2, &local_58);
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        v4 = sub_144fa1860(v3) + 3682;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 8;
    }
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 496), local_38);
    v6 = v_fmul32x4(v5, v5);
    if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        v7 = sub_144fa1860(a2->f0x9c_32) + 3676;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x10;
    }
    v8 = a1->f0x240_32;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    v10 = v8 & 0x1ffff;
    v11 = v9->f0x30_32;
    v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10 * v9->f0x8_32 + v9->f0x0_64 : 0;
    v14 = (struct s_1440e68d0_36 *)sub_144fdf400(a2->f0x9c_32);
    if (*(uint8_t *)(v13 + 48) == 3 && v14 != NULL) {
        if (a1->f0x2f3_8 == 0) {
            if ((int32_t)sub_1406d87b0(v14->f0x6080_16) < 6) goto L_b17;
            if ((int32_t)sub_141955570(a1, a2) < 0) {
                a1->f0x2d0_8 = 1;
                return 1;
            }
            a1->f0x2f3_8 = 1;
            goto L_b17;
        }
    }
    if (v14 != NULL) {
    L_b17:
        if ((int32_t)sub_1406d87b0(v14->f0x6080_16) >= 90) {
            if ((uint8_t)sub_1440e70a0(a1->f0x10_64, a1->f0x240_32) != 0) {
                v1 = 4;
                sub_14546c910(a1, v1);
                return 0;
            }
            local_58 = 90;
            local_5c = (int32_t)(a1->f0xd0_32 << 21) >> 21;
            sub_1434763f0(a2, &local_5c, &local_58);
        }
    }
    if ((a1->f0xca_8 & 1) != 0) {
        if (a1->f0x2c0_8 >= 3) {
            a1->f0x2d0_8 = 1;
            return 1;
        }
        if ((uint8_t)sub_141bfc800(a1) != 0) {
            v1 = 4;
            sub_14546c910(a1, v1);
            return 0;
        }
        a1->f0x2c0_8 = a1->f0x2c0_8 + 1;
    } else {
        if ((uint8_t)sub_141953900(a1) != 0) {
            a1->f0x2f1_8 = 1;
        }
        if ((uint8_t)sub_141953d70(a1, a2) == 0) {
            return 0;
        }
    }
    v1 = 0;
    sub_14546c910(a1, v1);
    return 0;
}
