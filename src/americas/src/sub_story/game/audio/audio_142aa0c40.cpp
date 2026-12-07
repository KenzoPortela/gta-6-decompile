#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0c40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa0c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

int32_t class_14631f5e0::vf4(struct s_140188290_32 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, ((void *)(*(uint64_u *)&g_14ab56e38)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    this->f0x10_32 = 13;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 256;
    this->f0x2a_8 = 1;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    if ((uint8_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), ((void *)(a3 + 24)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8))) != 0) {
        v2 = ((uint64_t)(sub_1416cf710(a2)));
        v3 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424))));
        sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v2)), ((void *)(v3)), v2 != v3, 750);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v4 = *(uint64_u *)&local_1f8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return (uint64_t)(uint32_t)v1;
}
