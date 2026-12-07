#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef250.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

void class_1463f0560::vf10(int32_t a2)
{
    int32_t v1, v2;
    uint32_t v3;
    uint8_t local_1c[12];

    if (a2 == -1) {
        return;
    }
    if (*(uint8_t *)&g_146b08e9a == 1) {
        this->f0x68_32 = a2;
    } else {
        v1 = this->f0x64_32;
        v2 = a2 - v1;
        this->f0x64_32 = a2;
        this->f0x68_32 = a2;
        if (a2 > v1) {
            sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), (uint32_t)v2); return;
        }
        if (v2 > -1) {
            return;
        }
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), (uint32_t)(v1 - a2));
        if (this->f0x64_32 == 0) {
            this->f0x6c_32 = 0;
            v3 = *(uint32_u *)(((char *)(sub_1450c9710(this->f0x8_8))) + 168);
            if (v3 == 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 1); return;
            }
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 1);
            sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), this->f0x78_32, v3, this->f0x80_32);
            sub_141795010(((struct s_1401807d0_0 *)(local_1c)), 1);
        }
    }
    return;
}
