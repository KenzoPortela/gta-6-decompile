#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141903fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/physics/physics_144890270.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int32_t class_1467019a0::vf15(struct class_1463cd830 *a2)
{
    void *v1;
    struct s_141903fa0_32 *v2;
    uint32_t v3, v4, v6;
    struct s_14546b690_1 *v5;
    uint64_t v7, v8;
    int32_t v9;
    uint64_t local_40;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_40);
        v2 = (struct s_141903fa0_32 *)local_40;
    }
    v3 = (uint32_t)sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
    if (v3 != 0) {
        v4 = v3;
    } else {
        v5 = (struct s_14546b690_1 *)sub_144eae890(v2->f0x110_32);
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
        v6 = this->f0x9c_32;
        if (v6 == 0) {
            return 0;
        }
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        v4 = 0;
        for (;;) {
            v9 = (uint32_t)sub_141904080(((struct s_141904080_0 *)(*(uint64_u *)(((char *)((void *)this)) + v8 + 160))), v5, a2);
            if (v9 == 5) break;
            v4 = v9 > (int32_t)v4 ? (uint32_t)v9 : v4;
            v8 = v8 + 8;
            if (v7 == v8) {
                return v4;
            }
        }
        v4 = 5;
    }
    return v4;
}

int32_t sub_141904080(struct s_141904080_0 *a1, struct s_14546b690_1 *a2, struct s_140240750_0 *a3)
{
    struct s_141904080_32 *v1, *v10, *v13, *v15, *v22;
    struct s_141904080_33 *v2, *v11, *v17;
    uint32_t v3, v7, v12, v18, v19;
    struct s_141904080_36 *v4;
    struct s_142f79de0_2 *v5;
    uint64_t v6, v14, v16, v21;
    struct s_141904080_34 *v8;
    struct s_14023f610_0 *v9;
    struct s_141904080_35 *v20;
    uint64_t local_80;
    uint64_t local_78;

    v1 = (struct s_141904080_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (struct s_141904080_33 *)a1->f0x8_64;
        v3 = v2->f0x30_32;
        if (v3 != 0) {
            sub_140240750(a3, &local_78, v3, 1, 0);
            v4 = (struct s_141904080_36 *)local_78;
            if (v4 == NULL) {
                v5 = NULL;
                v2 = (struct s_141904080_33 *)a1->f0x8_64;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   == 0) {
                    v5 = NULL;
                } else {
                    v6 = sub_14023f610(v4, ((struct s_140069d60_32 *)(a1->f0x28_64)), 0);
                    if ((uint32_t)v6 != 0) {
                        return v6;
                    }
                    v5 = (struct s_142f79de0_2 *)sub_144dd0bd0(v4->f0x110_32);
                }
                v2 = (struct s_141904080_33 *)a1->f0x8_64;
            }
        } else {
            v5 = NULL;
        }
        sub_145071840(((struct s_1400ff690_0 *)(&local_78)));
        v7 = v2->f0x20_32;
        if (v7 != 0) {
            sub_140240750(a3, &local_80, v7, 1, 0);
            v8 = (struct s_141904080_34 *)local_80;
            if (v8 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 24) {
                    v9 = (struct s_14023f610_0 *)v8->f0x220_64;
                    if (v9 != NULL && (v8->f0x6e_8 & 4) != 0) {
                        v6 = sub_14023f610(v9, ((struct s_140069d60_32 *)(a1->f0x28_64)), 0);
                        if ((uint32_t)v6 != 0) {
                            return v6;
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_144890270)(v8, &local_78);
                }
            }
        }
        v10 = (struct s_141904080_32 *)sub_1419cdaa0(*(uint32_u *)(a1->f0x8_64 + 8), a2, ((struct s_1401013c0_1 *)(&local_78)), 8193);
        a1->f0x20_64 = (uint64_t)v10;
        if (v10 == NULL) {
            return 5;
        }
        if (v5 != NULL) {
            sub_142f79d90(v10, v5);
        }
        v11 = (struct s_141904080_33 *)a1->f0x8_64;
        v12 = v11->f0x3c_32;
        if (v12 != 0) {
            *(uint32_u *)(a1->f0x20_64 + 9520) = v12;
            v11 = (struct s_141904080_33 *)a1->f0x8_64;
        }
        if ((v11->f0xc_8 & 8) != 0) {
            v13 = (struct s_141904080_32 *)a1->f0x20_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13)   == 3) {
                v14 = a1->f0x20_64 + 0x2942;
                *(uint16_u *)v14 = *(uint16_u *)v14 | 0x10;
            }
        }
        if ((*(uint8_t *)(a1->f0x8_64 + 12) & 0x10) != 0) {
            v15 = (struct s_141904080_32 *)a1->f0x20_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 6))(v15)   == 2) {
                v16 = a1->f0x20_64 + 0x2940;
                *(uint8_t *)v16 = *(uint8_t *)v16 | 0x40;
            }
        }
        v17 = (struct s_141904080_33 *)a1->f0x8_64;
        v18 = v17->f0x10_32;
        if (v18 == 0) {
            v19 = v17->f0x14_32;
            if (v19 != 0) {
                *(uint32_u *)(a1->f0x20_64 + 8752) = v19;
                sub_1418bc500(((struct class_1463b5c60 *)(a1->f0x20_64)), 0, 0);
            }
        } else {
            v20 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
            v21 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0xb8_64)), v20->f0xc0_16, v18)));
            sub_14194ab90(((struct class_1463b5c60 *)(a1->f0x20_64)), v21);
        }
        sub_1415498b0(((struct s_140014c60_34 *)(a1->f0x20_64)), 1);
        v1 = (struct s_141904080_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1418bc7d0(v1) != 0) {
        v22 = (struct s_141904080_32 *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 39))(v22)   == 0) {
            return 2;
        }
    }
    return 0;
}
