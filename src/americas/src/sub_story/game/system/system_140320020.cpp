#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140320020.h"
#include "americas/src/sub_story/game/system/system_14031fea0.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

uint64_t class_1461ce260::vf2(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    this->f0x48_32 = a2;
    this->f0x4c_32 = a3;
    v1 = a3 << 4;
    v2 = ((uint64_t)(sub_144e333d0(a2 * v1, 4, 1, 2)));
    this->f0x50_64 = v2;
    sub_140320090(((struct class_1461e0350 *)(this)), this->f0x48_32, (uint16_t)v1, 1, 4, 0, 45, 0);
    return v2;
}
