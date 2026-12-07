#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bcf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void class_1466e5830::sub_1457bcf40()
{
    uint32_t v1, v4, v10, v14, v15;
    struct s_1457bcf40_33 *v2;
    uint16_t v3;
    void *v5, *v6, *v8, *v11, *v13;
    struct s_14485a1f0_1 *v7;
    struct s_1457bcf40_32 *v9;
    struct s_1457bcf40_34 *v12;
    uint64_t v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x8c_8 != 1) {
        v1 = this->f0x44_32;
        if (v1 == 1) {
            v2 = (struct s_1457bcf40_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 40)));
            v3 = v2->f0xd6_16;
            if (v3 == 0xffff) {
                v4 = 1;
            } else {
                v5 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0);
                if (v5 == NULL) {
                    v4 = 1;
                } else {
                    v6 = ((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a8c;
                    if ((*(uint8_t *)(((char *)(v6)) + 1594) & 0x20) != 0) {
                        v4 = 1;
                    } else if (*(uint64_u *)(((char *)(v6)) + 800) != (uint64_t)&g_14aaec160) {
                        v4 = 1;
                    } else {
                        v7 = (struct s_14485a1f0_1 *)this->f0x48_64;
                        if (v7 == NULL) {
                            v4 = 1;
                        } else {
                            local_58 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                            sub_144dc3790(&local_58, &local_48);
                            *(uint128_t *)(((char *)((void *)this)) + 80) = local_48;
                            this->f0x44_32 = 2;
                            v4 = 2;
                        }
                    }
                }
            }
        } else {
            v4 = v1;
        }
        v8 = ((char *)((void *)this)) + 40;
        v9 = (struct s_1457bcf40_32 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v9 == NULL) {
            return;
        }
        if (v4 != 0) {
            if (v4 == 2) {
                v10 = *(uint32_u *)&g_14ab73a8c;
                v11 = *(ptr_u *)&g_14ab73aa0;
                sub_1450c2b40(((void *)(v9->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0xffff, 0);
                v12 = (struct s_1457bcf40_34 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                v13 = (void *)(v12->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_68 = *(uint128_t *)(((char *)((void *)this)) + 80);
                sub_145020110(((struct s_14501fd90_1 *)(v13)), &local_68, 1);
            }
        } else {
            sub_1450c2b40(((void *)(v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, 0);
        }
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v8)))))); return;
    }
    v14 = this->f0x94_32;
    if ((uint8_t)sub_1403e33e0(v14) == 0) {
        return;
    }
    v15 = this->f0x44_32;
    if (v15 == 2) {
        v16 = sub_1411c66f0(((void *)(this->f0x8_64)));
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 80);
        sub_14485d4a0(&local_38, v14, (uint32_t)v16);
    } else {
        if (v15 == 1) {
            v17 = sub_1411c66f0(((void *)(this->f0x8_64)));
            sub_14485d4e0(((struct s_1400016d0_33 *)(this->f0x48_64)), v14, (uint32_t)v17); return;
        }
        if (v15 == 0) {
            v18 = sub_1411c66f0(((void *)(this->f0x8_64)));
            sub_14485d460(((struct s_1400016d0_33 *)(this->f0x48_64)), v14, (uint32_t)v18); return;
        }
    }
    return;
}
