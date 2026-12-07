#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

int8_t class_14631f4a0::vf4(struct s_140188290_32 *a2, struct s_140001830_35 *a3)
{
    uint64_t v1, v2, v3, v5, v6;
    uint8_t v4;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    if ((uint8_t)sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, ((void *)(a3->f0x10_64))) == 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    if ((uint8_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), ((char *)((void *)a3)) + 24, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8))) != 0) {
        v1 = ((uint64_t)(sub_1416cf710(a2)));
        v2 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424))));
        sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v1)), ((void *)(v2)), v1 != v2, 750);
        this->f0x10_32 = 9;
        this->f0x1c_32 = 0x44bb8000;
        if ((int32_t)this->f0x20_32 < 0) {
            v3 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424))));
            v4 = v1 != v3;
        } else {
            v4 = 0;
        }
        this->f0x28_8 = v4;
        this->f0x29_8 = v4 ^ 1;
        this->f0x2a_8 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v5 = *(uint64_u *)&local_1f8[216];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        return 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v6 = *(uint64_u *)&local_1f8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return 0;
}
