#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c83e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/scene/scene_140529920.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/task/ai_1411f91f0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae310.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb670.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"

void sub_143c83e30(struct s_143c83e30_0 *a1, struct s_143c83e30_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7, v8, v10, v11, v12, v18, v20;
    struct s_143c83e30_32 *v2;
    uint16_t v3;
    struct s_143c83e30_33 *v4;
    struct s_143c83e30_34 *v5;
    struct s_143c83e30_36 *v6;
    uint64_t v9, v13;
    struct s_143c83e30_37 *v14;
    float v15, v17;
    struct s_140264ac0_0 *v16;
    uint128_t v19;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f8be40(v1, 0, 0) != 0) {
        return;
    }
    v2 = (struct s_143c83e30_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            return;
        }
    }
    v4 = (struct s_143c83e30_33 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143c83e30_34 *)sub_144e23bb0(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0 && (v5->f0x10_8 & 4) != 0) {
            if (v5->f0x214_32 != 3) {
                if (v4->f0x14_32 == 0) {
                    if ((uint8_t)sub_140529920(v5) != 0) {
                        v6 = (struct s_143c83e30_36 *)sub_144e63d10(a2->f0x9c_32);
                        if (v6 != NULL) {
                            v6->f0x601_8 = v6->f0x601_8 | 8;
                        }
                    }
                }
            } else {
                a1->f0xc_64 = 0x300000003;
            }
        }
    }
    v7 = v4->f0x18_32;
    v8 = a1->f0x10_32;
    if (v8 == 5) {
        v9 = v7 != 5 ? v7 : 0;
    } else if (v8 != 4) {
        v9 = v8;
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v9 = 4;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14147c7b0)(a2->f0x9c_32, 4)   != 0) {
            sub_140b78e60(a2, 1, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
        }
        v9 = 4;
    }
    v10 = a1->f0xc_32;
    v11 = (uint8_t)a3 != 0 ? (uint32_t)v9 : (v10 != 5 ? v10 : 0);
    if ((((uint32_t)v9 == v7) | (uint8_t)a4) == 0) {
        sub_1409c49d0(v4, v9, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 == v11));
    }
    sub_1411f91f0(v4, v11);
    if (v11 != 4) {
        v4->f0x175_8 = v4->f0x175_8 | 0x10;
        if (v11 == 3) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
                    v12 = a2->f0x9c_32;
                    v13 = sub_144e6ea40(v12);
                    v14 = (struct s_143c83e30_37 *)sub_144dd1230(v12);
                    if (((v14 == NULL) | (v13 == 0)) == 0) {
                        if ((v14->f0x10_8 & 1) != 0) {
                            v15 = v14->f0x44_f32;
                            if (v15 != 1.0f) {
                                v16 = (struct s_140264ac0_0 *)sub_144e6e9f0(v13);
                                *(uint8_t *)local_68 = 1;
                                sub_140264ac0(v16, 0x5b754813, local_68, 0x8000);
                                *(uint8_t *)local_68 = 1;
                                sub_140264ac0(v16, 0x115894f9, local_68, 0x8000);
                            }
                        }
                    }
                }
            }
        }
    } else {
        sub_1417ae310(v4);
        v4->f0x175_8 = v4->f0x175_8 | 0x10;
    }
    v17 = a1->f0x14_f32;
    if (v17 >= 0.0f) {
        v18 = (uint32_t)sub_1418fb6c0(v17, a2);
        v19 = v_shuffle32x4((uint128_t)a1->f0x14_32, 0x3f00000000000000, 0, 5, 6, 7);
        local_58 = insert128(u128(0x200000002, 0x200000002), v18, 32, 32);
        local_48 = v19;
        sub_145419180((void *)v4 + 5296, &local_48, &local_58);
        v20 = a1->f0x14_32;
        *(uint32_u *)local_68 = v20;
        *(uint32_u *)&local_68[12] = v18;
        *(uint64_u *)&local_68[4] = 0x23f000000;
        v4->f0x1490_32 = v20;
        v4->f0x1494_64 = 0x23f000000;
        v4->f0x149c_32 = v18;
        v4->f0x14a0_32 = (uint32_t)sub_144e2d5a0(local_68, v4->f0x8_64 & 0xfffffffffffffff0, local_6c, 0, 0);
        v4->f0x16e_8 = v4->f0x16e_8 | 0x20;
    }
    return;
}
