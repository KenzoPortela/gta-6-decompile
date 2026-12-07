#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a56c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t sub_143a56c50(struct s_143a56c50_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v8, v11, v12, v13;
    uint64_t v2;
    struct s_143a56c50_33 *v3;
    void *v6;
    struct s_143a56c50_34 *v7;
    uint8_t v9;
    struct s_143a56c50_35 *v10;
    uint64_t local_28;

    v1 = *(uint32_u *)(a1->f0x488_64 + 808);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL && *(uint8_t *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 48) == 2) {
                        return 0;
                    }
                }
            }
        }
    }
    v7 = (struct s_143a56c50_34 *)a1->f0x498_64;
    if (v7 == NULL || v7->f0x40_32 - 3 < 0xfffffffe || a1->f0x9a0_32 == 1) {
        return 0;
    }
    v8 = (rsi & 0xffffffffffffff00) | 1;
    v9 = v7->f0x350_32;
    if (((((v9 & 3) == 0) | v7->f0x368_8) & 1) == 0) {
        return v8;
    }
    if ((v9 & 2) != 0 && a1->f0x830_8 != 0) {
        return v8;
    }
    v10 = (struct s_143a56c50_35 *)sub_1450718b0(a1->f0x10_64, 1);
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)&g_14abbef40 - a1->f0x82c_32;
    v12 = (*(uint8_t *)(a1->f0x498_64 + 848) & 2) != 0 ? (v11 > 50 ? v11 : 50) : 400;
    sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, &local_28, v10->f0x2b14_16, v10->f0x2b16_8);
    v13 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_140be9b10(sub_14501bc50(local_28), 0, v12, 0.5f, v13, 1) != 0) {
        return v8;
    }
    return 0;
}
