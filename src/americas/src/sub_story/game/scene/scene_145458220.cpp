#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145458220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c610.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12d50.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

void class_146682880::vf5(uint32_t a2)
{
    struct s_145458220_32 *v1;
    uint64_t v2, v9;
    void *v3, *v7;
    struct s_1420cdfb0_0 *v4;
    struct s_144dece10_1 *v5;
    struct s_145458220_33 *v6;
    struct s_140221e90_0 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_14050ef30(((struct class_14631d910 *)(((char *)((void *)this)) + 232)), a2);
    sub_140a7c610(this);
    sub_140a7c7c0();
    sub_140a7c690(this);
    if (this->f0x7578_8 == 1) {
        sub_144859ae0(this);
    }
    v1 = ((struct s_141c12d50_0 *)(((char *)((void *)this)) + 0x3c10));
    v2 = 21;
    do {
        if (v1->f0x244_32 != 3) goto continue_b3;
        v3 = ((char *)((void *)v1)) + 552;
        if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
            v4 = (struct s_1420cdfb0_0 *)v1->f0x220_64;
            if (v4 != NULL) {
                sub_1420cdfb0(v4, 0xffffffff);
                v1->f0x220_64 = 0;
            }
            sub_141c12d50(v1);
        } else {
            v5 = (struct s_144dece10_1 *)v1->f0x238_64;
            if (v5 != NULL) {
                v6 = (struct s_145458220_33 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
                local_58 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_58, &local_38);
                v7 = (void *)(v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_68 = local_38;
                sub_145020110(((struct s_14501fd90_1 *)(v7)), &local_68, 1);
                v8 = (struct s_140221e90_0 *)v1->f0x230_64;
                if (v8 != NULL) {
                    local_78 = *(uint128_t *)(v1->f0x238_64 + 112);
                    sub_144dc3790(&local_78, local_48);
                    sub_1451c5ee0(v8, local_48);
                    sub_140221e60(((struct s_140221bf0_33 *)(v1->f0x230_64)), ((struct s_1400016d0_33 *)(v1->f0x238_64)));
                }
            }
            sub_144859c10(v1);
        }
    continue_b3:
        v1 = ((struct s_141c12d50_0 *)(((char *)((void *)v1)) + 608));
        v2 = v2 - 1;
    } while (v2 != 0);
    if (this->f0x7bb0_8 != 0) {
        if ((uint8_t)sub_144859ce0(((struct s_144859ce0_0 *)(this)), this->f0x7bb4_32, this->f0x7bb8_32, 0) != 0) {
            v9 = sub_14485a1e0(this, this->f0x7bb4_32, this->f0x7bb8_32);
            sub_14485a1f0(((struct s_14485a350_0 *)(this)), 0, (uint32_t)v9);
            this->f0x7bb0_8 = 0;
        }
    }
    if (this->f0x7bbc_32 != 0) {
        sub_140a7c620(((struct s_140a7c620_0 *)(((char *)((void *)this)) + 0x7bc0)));
        sub_140a7c620(((struct s_140a7c620_0 *)(((char *)((void *)this)) + 0x7c40)));
        sub_140a7c620(((struct s_140a7c620_0 *)(((char *)((void *)this)) + 0x7cc0)));
        sub_140a7c620(((struct s_140a7c620_0 *)(((char *)((void *)this)) + 0x7d40))); return;
    }
    return;
}
