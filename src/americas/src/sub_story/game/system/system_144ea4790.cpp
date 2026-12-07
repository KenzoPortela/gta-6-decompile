#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ea4790.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_140062da0.h"
#include "americas/src/sub_story/game/camera/camera_140673d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/audio/audio_144ea4900.h"

void class_1466755b0::dtor()
{
    void *v1, *v3, *v6, *v8, *v11, *v13;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v14, v15;

    this->vt = ((struct class_1466755b0_vtbl *)((void *)&g_1466755b0));
    this->sub_144ea4900(0);
    sub_144dd1c50(((struct s_144dd1c50_0 *)(this)), 0);
    sub_144de8280(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + 1712)));
    sub_144de8250(((char *)((void *)this)) + 1608);
    v1 = (void *)this->f0x430_64;
    v2 = this->f0x42c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = this->f0x42c_32 - 1;
            this->f0x42c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if ((uint64_t)this + 1080 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x428_32 = 128;
    this->f0x430_64 = 0;
    v6 = (void *)this->f0x20_64;
    v7 = this->f0x1c_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if ((uint64_t)this + 40 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x18_32 = 128;
    this->f0x20_64 = 0;
    v11 = (void *)this->f0x10_64;
    v12 = this->f0xc_32;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint32_u *)v13 = 0;
            this->f0xc_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 12;
    }
    sub_140018ce0(v11);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_140018ce0(0);
    this->f0x10_64 = 0;
    return;
}
