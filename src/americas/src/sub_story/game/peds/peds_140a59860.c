#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a59860.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_1406a7720.h"
#include "americas/src/sub_story/game/physics/physics_140a59b70.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"

void class_146699ce0__vf12(uint64_t a1, struct s_140a59860_1 *a2, struct s_140a59860_2 *a3)
{
    struct s_140a59860_32 *v1;
    struct s_140a59860_33 *v2;
    uint128_t v3, v4;
    uint32_t v5, v6, v14;
    uint64_t v7, v11, v13;
    struct s_140a59860_34 *v8;
    struct s_140a59860_35 *v9;
    struct s_140a59860_38 *v10;
    struct s_140a59860_44 *v12;
    uint8_t v15, v17, v18;
    void *v16;
    struct s_140a59860_39 *v19;
    struct s_140a59860_40 *v20, *v23;
    struct s_140a59860_41 *v21, *v24;
    struct s_140a59860_42 *v22;
    uint8_t local_b0[22];
    uint8_t local_98[22];
    uint8_t local_80[22];

    if ((uint8_t)(a3->f0x10_8 - 1) >= 3) {
        return;
    }
    v1 = (struct s_140a59860_32 *)a2->f0x0_64;
    v2 = (struct s_140a59860_33 *)sub_141209310(v1->f0x68_64, v1->f0x78_8);
    v3 = v2->f0x20_32;
    v4 = v2->f0x24_32;
    v5 = v2->f0x28_32;
    v6 = v2->f0x2c_32;
    sub_1454526b0(local_b0, sub_14036f1a0(a2->f0x10_64), 0);
    v7 = *(uint64_u *)local_b0;
    *(uint64_u *)local_80 = 0;
    *(uint8_t *)&local_80[8] = 255;
    *(uint32_u *)&local_80[12] = 0xffffffff;
    *(uint8_t *)&local_80[16] = 0;
    *(uint16_u *)&local_80[20] = 0;
    if (v7 != 0 || *(uint8_t *)&local_b0[8] != 255) {
        do {
            sub_1402d2930(local_98, local_b0);
            sub_14069f1b0(local_98, v3);
            v8 = *(ptr_u *)local_98;
            v9 = (struct s_140a59860_35 *)v8->f0x20_64;
            if (v9 != NULL) {
                if ((v9->f0x26e_8 & 2) == 0) {
                    v10 = (struct s_140a59860_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
                } else {
                    v11 = sub_1401c0010(v8, *(uint16_u *)(*(uint64_u *)(v8->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_98[8] * 432 + 386));
                    v12 = *(ptr_u *)local_98;
                    if (v12 == NULL) {
                        v13 = 0;
                    } else {
                        v14 = v12->f0x10_32;
                        v13 = v14 + (v14 == 0);
                    }
                    v15 = (uint8_t)sub_145022f60(v9, ((uint64_t)(uint16_t)v11 << 32) | v13 | 0xffff000000000000);
                    if (v15 == 255) {
                        v10 = (struct s_140a59860_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
                    } else {
                        v16 = *(ptr_u *)((void *)v9 + ((uint64_t)v15 << 3) + 1048);
                        if (v16 == NULL) {
                            v10 = (struct s_140a59860_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
                        } else {
                            v10 = v16 + 16;
                        }
                    }
                }
            } else {
                v10 = (struct s_140a59860_38 *)((uint64_t)*(uint8_t *)&local_98[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_98 + 48) + 24));
            }
            v10->f0x188_32 = v6 ^ 0x80000000;
            sub_1406a7800((void *)v10 + 392, v4, v5);
            v10->f0x1ac_8 = 4;
            sub_1406a2840(local_98);
            v17 = *(uint8_t *)&local_b0[8] + 1;
            v18 = v17;
            *(uint8_t *)&local_b0[8] = v17;
            v19 = *(ptr_u *)local_b0;
            v20 = (struct s_140a59860_40 *)v19->f0x30_64;
            if ((*(uint8_t *)&local_b0[21] & 1) == 0) {
                if (v20 != NULL && v17 < v20->f0x14_8) continue;
            } else {
                if (v20 != NULL && v17 < v20->f0x14_8) continue;
                v21 = (struct s_140a59860_41 *)v19->f0x38_64;
                if (v21 != NULL) {
                    v22 = (struct s_140a59860_42 *)v21->f0xa0_64;
                    if (v22 != NULL) {
                        do {
                            v19 = (struct s_140a59860_39 *)v22->f0x80_64;
                            v23 = (struct s_140a59860_40 *)v19->f0x30_64;
                            if (v23 != NULL && v23->f0x14_8 != 0) {
                                *(ptr_u *)local_b0 = v19;
                                *(uint8_t *)&local_b0[8] = 0;
                                v18 = 0;
                                goto continue_b14;
                            }
                            v24 = (struct s_140a59860_41 *)v19->f0x38_64;
                            if (v24 == NULL) break;
                            v22 = (struct s_140a59860_42 *)v24->f0xa0_64;
                        } while (v22 != NULL);
                        *(ptr_u *)local_b0 = v19;
                        *(uint8_t *)&local_b0[8] = 0;
                    }
                }
            }
            *(uint64_u *)local_98 = 0;
            *(uint8_t *)&local_98[8] = 255;
            *(uint32_u *)&local_98[12] = 0xffffffff;
            *(uint8_t *)&local_98[16] = 0;
            *(uint16_u *)&local_98[20] = 0;
            sub_140a59b70(local_b0, local_98);
            sub_1406a2840(local_98);
            v19 = *(ptr_u *)local_b0;
            v18 = *(uint8_t *)&local_b0[8];
        continue_b14:;
        } while ((uint64_t)v19 != *(uint64_u *)local_80 || v18 != 255);
    }
    sub_1406a2840(local_80);
    sub_1406a2840(local_b0);
    return;
}
