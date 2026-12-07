#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145838020.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/camera/camera_143b6d490.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void class_1466857a0::vf86()
{
    uint32_t v1;

    v1 = this->f0x438_32;
    if (v1 != -1) {
        sub_1412bdf90(v1);
        this->f0x438_32 = 0xffffffff;
    }
    if ((uint8_t)sub_1453df180(this->f0x440_16, ((void *)(this->f0x448_64))) != 0) {
        sub_140beb460(((struct s_1409ab5e0_0 *)(((char *)((void *)this)) + 1088)));
        sub_140b21980(((char *)((void *)this)) + 1088);
    }
    sub_145838090(this->f0x414_32, ((void *)(this->f0x418_64))); return;
}

void sub_145838090(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_145838090_32 *v3;
    uint32_t v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1400b3550_60 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 != NULL) {
            v4 = v3->f0x2c_32;
            if (v4 != -1) {
                sub_143b6d490(v4);
                v3->f0x2c_32 = 0xffffffff;
            }
            if (v3->f0x20_32 != 0) {
                if ((uint8_t)sub_140369730(((struct s_1401807d0_0 *)(((char *)((void *)v3)) + 32))) != 0) {
                    sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)v3)) + 32)));
                    sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)v3)) + 32)));
                }
            }
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}
