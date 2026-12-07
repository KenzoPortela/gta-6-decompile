#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/task/ai_14532f530.h"
#include "americas/src/sub_story/game/camera/camera_1456cca50.h"
#include "americas/src/sub_story/game/streaming/streaming_145723950.h"

uint64_t sub_14532f2d0(struct s_14532f2d0_0 *a1, uint16_t a2)
{
    uint64_t v1, v5, v11, v15, v16, v17, v20;
    uint32_t v2, v21, v22;
    struct s_14532f2d0_33 *v3;
    struct s_14532f2d0_34 *v4;
    int64_t v6;
    uint8_t v7, v8, v13, v18, v24, v25;
    struct s_14532f2d0_35 *v9;
    void *v10;
    struct s_14532f2d0_36 *v12, *v14;
    int16_t v19;
    struct s_1405ecc30_0 *v23;
    uint16_t local_56;
    uint8_t local_54[4];
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a1->f0x8_64;
    local_56 = a2;
    v2 = *(uint32_u *)((v1 & 0xfffffffffffffff0) + 156);
    v3 = *(ptr_u *)(sub_144e25990(v2) + 24);
    v4 = (struct s_14532f2d0_34 *)sub_144e681d0(v2);
    if ((uint8_t)sub_144dc3fc0(v2) != 0) {
        v5 = sub_144de6230(v2);
        *(uint32_u *)local_54 = (v5 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    } else {
        *(uint32_u *)local_54 = 0;
    }
    if ((int32_t)a1->f0x94_32 < 1) {
        return sub_1405ed890(a1);
    }
    local_50 = (uint64_t)a1;
    v6 = 0;
    v7 = v2;
    do {
        v8 = (uint8_t)((a1->f0x10_32 >> 8) & 1) | *(uint8_t *)local_54;
        v9 = *(ptr_u *)(a1->f0x98_64 + (v6 << 3));
        v10 = (void *)sub_144e25940(v3->f0x170_64, v3->f0x1a0_64);
        v11 = sub_144f85470(v9->f0x1160_64, (uint16_t)v9->f0x11a0_32);
        v12 = (struct s_14532f2d0_36 *)sub_144da1090(v10, (uint32_t)v11, local_44);
        if (v8 != 0) {
            v13 = 0;
            v7 = 1;
        } else {
            v14 = v12;
            v13 = 0;
            for (;;) {
                v15 = sub_140049790(v4->f0x324_32, v4->f0x328_64, v14->f0x1c_32);
                v16 = sub_144e25cf0(v3, v14->f0x48_16);
                if ((uint16_t)v16 != 0xffff) {
                    if ((uint16_t)v16 == local_56) {
                        v17 = (v16 & 0xffffffffffffff00) | 1;
                    } else {
                        v17 = sub_144e3f970(v3->f0x170_64, (uint16_t)v16);
                    }
                } else {
                    v17 = 0;
                }
                v18 = (uint8_t)v15 | (uint8_t)v17;
                v7 = v18;
                v19 = v14->f0x46_16;
                v13 = v13 | v18;
                if (v19 < 0 || v14 == NULL) break;
                if (v18 != 0) break;
                v14 = (void *)v14 + (v19 - (uint64_t)v14->f0x48_16) * 80;
            }
        }
        v20 = sub_14532f530(v9);
        v21 = v13;
        a1 = (struct s_14532f2d0_0 *)local_50;
        v22 = (uint32_t)v20 == -1 ? v21 : ((int32_t)v20 <= v12->f0x48_16 ? v21 : ((int32_t)v20 < v12->f0x4e_16 ? 0 : v21));
        v23 = (struct s_1405ecc30_0 *)sub_140575280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v23 != NULL) {
            v24 = (int32_t)((int32_t (*)(FD_ANYARGS))sub_1405ecc30)(v23, (uint32_t)v6, 0)   > -1 ? 0 : v22;
        } else {
            v24 = v22;
        }
        if (v7 != 0) {
            v25 = *(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250);
            if (((lshr8(29, v25 & 0x1f) | (v25 > 6)) & 1) != 0 && (v24 & 1) != 0) {
                if ((uint8_t)sub_1456cca50(v9) != 0) {
                    sub_145723a60(v9);
                    goto continue_b17;
                }
            }
            sub_1405ed880(v9);
        } else {
            sub_1405ecc20(v9);
        }
    continue_b17:
        v6 = v6 + 1;
    } while (v6 < (int32_t)a1->f0x94_32);
    return sub_1405ed890(a1);
}
