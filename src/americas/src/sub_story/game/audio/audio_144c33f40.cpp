#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c33f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1437e2d10.h"
#include "americas/src/sub_story/game/audio/audio_144c33e90.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146718590::vf3()
{
    void *v1;
    struct s_144c33f40_32 *v2;
    struct s_144c33f40_33 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_14006c4f0_0 *v6;
    uint8_t local_88[8];
    uint8_t local_80[104];

    if ((this->f0x98_8 & 1) == 0) {
        this->f0x98_8 = this->f0x98_8 & 0xfe;
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        this->f0x98_8 = this->f0x98_8 & 0xfe;
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_88);
    v2 = ((struct s_14003d350_40 *)(*(ptr_u *)local_88));
    if (v2 == NULL) {
        this->f0x98_8 = this->f0x98_8 & 0xfe;
        return;
    }
    v3 = (struct s_144c33f40_33 *)sub_140383930(v2->f0x110_32);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_1406663a0(v3->f0x9c_32)));
        if (v4 != 0) {
            *(uint8_t *)local_88 = (this->f0x98_8 >> 1) & 1;
            sub_1437e2d10(((struct s_1400095e0_32 *)(v4 + 16)), *(uint32_u *)(this->f0x8_64 + 56), local_88);
            v5 = *(uint8_t *)local_88;
            this->f0x98_8 = (this->f0x98_8 & 0xfd) | (uint8_t)((((uint64_t)local_88 & 0xffffffffffffff00) | v5) << 1);
            v6 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v3->f0x9c_32);
            if (v6 != NULL) {
                *(uint128_u *)&local_80[80] = 0;
                *(uint64_u *)&local_80[96] = 0;
                sub_14006d920(v6, ((void *)(this->f0x8_64 + 56)), 1, v5, 0, 0, ((uint64_t)(local_80)));
            }
        }
    }
    this->f0x98_8 = this->f0x98_8 & 0xfe;
    return;
}
