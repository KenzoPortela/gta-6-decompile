#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2570.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_141fe2520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int8_t class_146387340::vf4()
{
    struct s_141fe2570_32 *v1, *v10;
    uint16_t v2, v3;
    void *v4, *v11;
    uint32_t v5, v9;
    uint64_t v6, v7, v8;

    v1 = (struct s_141fe2570_32 *)this->f0x10_64;
    v2 = v1->f0x20_16;
    if (this->f0x28_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = this->f0x2c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0x30_64)), (uint64_t)v5 << 3);
        }
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x30_64 = (uint64_t)v4;
        this->f0x28_32 = v2;
        v1 = (struct s_141fe2570_32 *)this->f0x10_64;
        v3 = v1->f0x20_16;
    }
    if (v3 == 0) {
        return 1;
    }
    v7 = v1->f0x18_64;
    v8 = (uint64_t)((uint32_t)v3 << 4) * 5;
    do {
        v9 = this->f0x2c_32;
        if (v9 == this->f0x28_32) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 40)), (v9 > 1 ? v9 >> 1 : 1) + v9);
            v10 = (struct s_141fe2570_32 *)(uint64_t)this->f0x2c_32;
        } else {
            v10 = (struct s_141fe2570_32 *)(uint64_t)v9;
        }
        v11 = (void *)this->f0x30_64;
        this->f0x2c_32 = (uint64_t)v10 + 1;
        if (v11 != NULL) {
            sub_140092750(((char *)(v11)) + ((uint64_t)(uint32_t)(uint64_t)v10 << 3), v7);
        }
        v7 = v7 + 80;
        v8 = v8 - 80;
    } while (v8 != 0);
    return 1;
}
