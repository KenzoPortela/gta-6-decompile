#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c34260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ce0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2d10.h"
#include "americas/src/sub_story/game/audio/audio_144c33e90.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146718590::vf42(struct s_14012e780_1 *a2, uint32_t a3)
{
    void *v1, *v6;
    struct s_144c34260_32 *v2;
    struct s_144c34260_33 *v3;
    struct s_144c34260_34 *v4;
    uint32_t v5;
    uint8_t v7, v8;
    struct s_14006c4f0_0 *v9;
    uint8_t local_99;
    uint8_t local_98[8];
    uint8_t local_90[104];

    if ((this->f0x98_8 & 1) == 0) {
        return;
    }
    if ((a2->f0x50_8 != 0 ? (uint32_t)0 : 7) != a3) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        this->f0x98_8 = this->f0x98_8 & 0xfc;
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_98);
    v2 = ((struct s_14003d350_40 *)(*(ptr_u *)local_98));
    if (v2 == NULL) {
        this->f0x98_8 = this->f0x98_8 & 0xfc;
        return;
    }
    v3 = (struct s_144c34260_33 *)sub_140383930(v2->f0x110_32);
    if (v3 == NULL) {
        this->f0x98_8 = this->f0x98_8 & 0xfc;
        return;
    }
    v4 = (struct s_144c34260_34 *)sub_1406663a0(v3->f0x9c_32);
    if (v4 != NULL) {
        *(uint8_t *)local_98 = 0;
        v5 = *(uint32_u *)(this->f0x8_64 + 56);
        sub_1437e2ce0(v4->f0x14_32, ((void *)(v4->f0x18_64)), v5, local_98);
        if (*(uint8_t *)local_98 == 0) {
            v6 = ((char *)((void *)v4)) + 16;
            local_99 = 0;
            sub_1437e2d10(((struct s_1400095e0_32 *)(v6)), v5, &local_99);
            v7 = local_99;
            v8 = (((uint64_t)v6 & 0xffffffffffffff00) | v7) << 1;
            this->f0x98_8 = (this->f0x98_8 & 0xfd) | v8;
            v9 = (struct s_14006c4f0_0 *)((void * (*)(FD_ANYARGS))sub_144e9dbe0)(v3->f0x9c_32, v8);
            if (v9 != NULL) {
                *(uint128_u *)&local_90[80] = 0;
                *(uint64_u *)&local_90[96] = 0;
                sub_14006d920(v9, ((void *)(this->f0x8_64 + 56)), 1, v7, 0, 0, ((uint64_t)(local_90)));
            }
        }
    }
    this->f0x98_8 = this->f0x98_8 & 0xfc;
    return;
}
