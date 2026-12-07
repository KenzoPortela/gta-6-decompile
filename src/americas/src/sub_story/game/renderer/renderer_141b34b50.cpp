#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b34b50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"

int8_t class_14650bbd0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v2, v5, v6;
    uint32_t v3, v7, v8;
    uint64_t v4;

    v1 = this->f0x10_8;
    v2 = this->f0x11_8;
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v4 = sub_140ea4360(v3, v1, v2);
    v5 = this->f0x10_8;
    v6 = this->f0x11_8;
    v7 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v8 = ((uint8_t)sub_141b34bd0(v7, v5, v6) ^ 1) & (uint8_t)v4;
    return 2 - (uint8_t)(this->f0x12_8 != 0 ? v8 : (uint32_t)(uint8_t)v4);
}

int8_t sub_141b34bd0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_141b34bd0_32 *v1;
    uint8_t v2, v6;
    uint16_t v3, v7;
    struct s_141b34bd0_33 *v4;
    struct s_141b34bd0_34 *v5;

    v1 = (struct s_141b34bd0_32 *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 & 3) != 0) {
            if (((v2 >> 1) & a3) == 0) {
                v3 = v1->f0x24_16;
                if (v3 != 0) {
                    v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                    v5 = (struct s_141b34bd0_34 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), v3);
                    if (v5 != NULL) {
                        v6 = 1;
                        if ((v5->f0x39_8 & 0x20) != 0) {
                            return v6;
                        }
                    }
                }
            }
        }
    }
    if (a2 == 0) {
        v7 = *(uint16_u *)sub_1452f5830(a1);
        if (((uint32_t)v7 & 0x780) != 0) {
            return 1;
        }
    }
    return 0;
}
