#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142786830.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"

uint64_t class_1462ea920::vf5(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_44[4];

    v1 = this->vt->vf2(this);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = a6;
        v3 = a5;
        this->vt->vf3(this, local_44);
        v1 = this->vt->vf10(this, v1, local_44, a2, a3, a4, v3, v2);
    }
    return v1;
}
