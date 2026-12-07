#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144589850.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

int32_t class_146632900::vf5(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = this->f0x4a_16;
    v2 = (v1 & 0xffffffbf) | a3;
    if (v2 != v1) {
        this->f0x4a_16 = v2;
    }
    return v2;
}
