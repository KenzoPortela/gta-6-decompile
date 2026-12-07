#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441ace00.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

void *class_1465b26a0::vf14(void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_30[16];

    if (this->f0x308_8 == 0) {
        sub_140073530(((struct class_14670d520 *)(local_30)), this->f0x90_32, this->f0x94_32);
        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_30))) != 0) {
            sub_140e2f720(this);
        }
    }
    v1 = this->f0x2fc_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (void *)this->f0x300_64;
    v4 = (uint64_t)v1 << 3;
    while (*(uint32_u *)v3 != a3) {
        if (v4 == 8) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v2 = *(uint32_u *)(((char *)(v3)) + 4);
    *(uint32_u *)a2 = v2;
    return a2;
}
