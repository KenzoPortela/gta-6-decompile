#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143650520.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

void class_146483420::vf2(struct s_1400704c0_1 *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 5;
    for (;;) {
        v4 = ((char *)(v2)) + 24;
        if ((uint8_t)sub_145302100(((struct class_146600350 *)(*(uint64_u *)(((char *)(v2)) + 16))), *(uint64_u *)v4, a2) != 0) break;
        if (v3 == 32) {
            return;
        }
        v2 = ((char *)(v2)) + 32;
        v3 = v3 - 32;
    }
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5, a2, a3); return;
    }
    return;
}
