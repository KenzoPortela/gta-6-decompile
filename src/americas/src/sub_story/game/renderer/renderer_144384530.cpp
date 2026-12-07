#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144384530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401883f0.h"

int8_t class_1465e6b60::vf22(uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4;

    v1 = (void *)this->f0x28_64;
    v2 = VCALL(v1, 22)(v1);
    v3 = (void *)this->f0x20_64;
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, a2)   | (uint8_t)v2;
    return v4;
}
