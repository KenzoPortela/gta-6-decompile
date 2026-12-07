#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e96040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/animation/animation_141adb650.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146707560::vf3(void *a2, uint8_t a3)
{
    struct s_145e96040_32 *v1;
    struct s_140990d60_0 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_141191450_0 *v7;
    uint64_t local_30;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
    if (local_30 != (uint64_t)a2) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 4) {
            return;
        }
        if ((this->f0xa1_8 & 0x20) == 0) {
            return;
        }
        v1 = (struct s_145e96040_32 *)sub_141741680(this);
        if (v1 != NULL) {
            v2 = (struct s_140990d60_0 *)sub_144fbf8e0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_140990d60(v2);
            }
        }
        this->f0xa1_8 = this->f0xa1_8 & 0xdf;
        v3 = this->f0x154_32;
        if (v3 == 0) {
            this->f0x154_32 = 0;
            return;
        }
        v4 = (void *)this->f0x158_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_141191450_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 != a2) {
                sub_141191450(v7, this);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        this->f0x154_32 = 0;
    } else {
        this->sub_141adb840(a3);
        this->sub_141adb900(a3);
        this->sub_141adb7a0(a3);
        this->f0xa5_8 = this->f0xa5_8 & 0xfd;
    }
    return;
}
