#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448968e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"

uint64_t class_14668a2f0::vf2(void *a2)
{
    VCALL(a2, 36)(a2, "\telasticity: ");
    VCALL(a2, 31)(a2, this->f0x28_32, 0);
    VCALL(a2, 36)(a2, &g_14678d164);
    VCALL(a2, 36)(a2, "\tfriction: ");
    VCALL(a2, 31)(a2, this->f0x24_32, 0);
    VCALL(a2, 36)(a2, &g_14678d164);
    VCALL(a2, 36)(a2, "\tspringconstant: ");
    VCALL(a2, 31)(a2, this->f0x30_32, 0);
    VCALL(a2, 36)(a2, &g_14678d164);
    VCALL(a2, 36)(a2, "\tspringdamping: ");
    VCALL(a2, 31)(a2, this->f0x34_32, 0);
    VCALL(a2, 36)(a2, &g_14678d164);
    VCALL(a2, 36)(a2, "\trollingfriction: ");
    VCALL(a2, 31)(a2, this->f0x38_32, 0);
    return VCALL(a2, 36)(a2, &g_14678d164);
}
