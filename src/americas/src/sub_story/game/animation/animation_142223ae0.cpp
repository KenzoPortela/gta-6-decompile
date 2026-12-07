#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142223ae0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"

uint64_t class_14630aa00::vf16()
{
    uint64_t rdx;
    uint64_t v1, v3;
    void *v2, *v4;
    uint32_t local_14;

    v1 = this->vt->vf10__purecall(this, rdx);
    v2 = (void *)this->vt->vf13(this, v1, 0);
    if (v2 != NULL) {
        v3 = VCALL(v2, 15)(v2);
        if ((uint8_t)v3 == 0) {
            v2 = (void *)v3;
        } else {
            v4 = (void *)VCALL(v2, 5)(v2);
            VCALL(v4, 4)(v4, &local_14);
            v2 = (void *)this->vt->vf26(this, local_14);
        }
    }
    return (uint64_t)v2;
}
