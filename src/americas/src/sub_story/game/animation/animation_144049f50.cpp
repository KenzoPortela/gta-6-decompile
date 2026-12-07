#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144049f50.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_1420a90f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143768700.h"

uint64_t class_14659d800::vf3(struct s_1420a90f0_1 *a2)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;
    uint64_t v6;

    v1 = a2->f0x20_32;
    if (v1 != 0) {
        this->f0x8_32 = v1;
    }
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        this->f0xc_32 = v2;
    }
    if (a2->f0x2c_32 != 0) {
        v3 = ((char *)((void *)this)) + 16;
        if ((uint64_t)a2 + 40 != (uint64_t)v3) {
            this->f0x14_32 = 0;
            v4 = a2->f0x2c_32;
            if (v4 != 0) {
                v5 = (void *)a2->f0x30_64;
                v6 = (uint64_t)v4 << 2;
                sub_1418d8b20(((struct s_1409cd730_32 *)(v3)), v4);
                v3 = (void *)memcpy(((void *)(this->f0x18_64)), v5, v6);
                this->f0x14_32 = v4;
            }
        }
    } else {
        v3 = (void *)(uint64_t)v2;
    }
    return (uint64_t)v3;
}
