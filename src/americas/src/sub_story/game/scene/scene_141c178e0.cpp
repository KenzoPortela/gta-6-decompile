#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141c178e0.h"
#include "americas/src/sub_story/game/scene/scene_140263800.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459013d0.h"

uint64_t class_1466e5870::vf1()
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v5, v6, v7, v8;

    this->f0x40_8 = 0;
    v1 = sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 40)), this->f0x10_32);
    if (this->f0x28_64 == 0) {
        return v1;
    }
    if (this->f0x48_32 <= 7) {
        v2 = (void *)sub_144d9c140(4, 32);
        v3 = this->f0x4c_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(this->f0x50_64)), (uint64_t)v3 << 2);
        }
        v4 = this->f0x50_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        this->f0x50_64 = (uint64_t)v2;
        this->f0x48_32 = 8;
    }
    v1 = sub_140263800(this->f0x10_32, ((char *)((void *)this)) + 72, 0);
    v5 = this->f0x4c_32;
    if (this->f0x58_32 >= v5) {
        v6 = v5;
    } else {
        v1 = ((uint64_t)(sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 88)), v5)));
        v6 = this->f0x4c_32;
    }
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            v1 = sub_1459013d0(((struct s_140058f30_0 *)(((char *)((void *)this)) + 88)));
            v8 = v7 + 1;
            if (v8 >= this->f0x4c_32) break;
            v7 = v8;
        }
    }
    return v1;
}
